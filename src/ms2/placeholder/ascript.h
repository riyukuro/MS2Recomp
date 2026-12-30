// ascript.h - PLACEHOLDER for AScript (RTTI .?AVAScript@@, 64 bytes, base CPtred, vftable 0x142db7e28) and the
// game's 16-byte smart pointer template. NOT an original header.
//
// AScript wraps an ActionScript object (Scaleform::GFx::Value at +0x20). Its Invoke helpers call an AS method by
// name and return the GFx result by value (callers destroy it at once). Only the overloads that recovered code
// calls are declared; the originals are probably variadic templates (one COMDAT per argument list), so each
// declared overload stands for one instantiation.
//
// MS2Ptr<T>: 16 bytes, the pointer at +0x08 (+0x00 unknown, probably a vftable or the owner). Its members are
// COMDAT instantiations per T (e.g. T = AScript: get 0x1409ee240, operator-> 0x1409ee290); the real template name
// is unknown. Declared without bodies: callers' bytes do not depend on them and the copies live in other units.
#pragma once

#include <afx.h>
#include <vector>

#include "ms2/ms2layout.h"
#include "ms2/placeholder/cptred.h"
#include "ms2/placeholder/gfxvalue.h"

template <class T> class MS2Ptr; template <class T> class Unk_DTCtxPtr;   // s63: the DT reward owning handle (gameeventdtreward.h)
struct Unk_SocketNew; typedef Unk_SocketNew Unk_BmNewTag; // the new-object tag (0x1401b7b90; blackmarketitemoption.h)

template <class T>
class MS2Ptr
{
    template <class U> friend class MS2Ptr;
    friend struct Unk_TePtrAccess;      // taileffectobject.cpp: ResetNew on the tail info list element
    friend struct Unk_MS2PtrAccess;     // unit_141bb1490 (#28 Release + new pooled object), ugcbuildvalidator (AddRef 140885810)
    friend class Unk_HistRef;           // commonstruct_wa.h stand-ins: AddRef 0x1402865e0 / Release 0x140288f10 (commonstruct_2.cpp)
    friend class Unk_ProdRef;           // Release 0x140288f90 (commonstruct_2.cpp)

public:
    MS2Ptr();
    MS2Ptr(decltype(nullptr)) { m_p = 0; } // fielddata: distinct nullptr overload
    MS2Ptr(int nNull);                  // `MS2Ptr<T> p(0)`: m_p = NULL (0x140c74e10 for T = AScript)
    // `MS2Ptr<T> p(Unk_BmNewTag(0))`: m_p = NULL, then a fresh pooled T (explicit specializations only, e.g.
    // worldmapmanager.cpp: 0x141bacbb0 for T = UIWorldMap::MapTile)
    explicit MS2Ptr(const Unk_BmNewTag& tag);
    MS2Ptr(T* p /*GMS2 p, int bAddRef = 1*/);                       // m_p = p; AddRef() (0x140f9c100 for T = UISwfEntity)
    MS2Ptr(const MS2Ptr& o);            // 0x1409b9940 for T = AScript
    // Converting copy (U derives from T): m_p = o.m_p; AddRef() (0x1405ace70 for T = CGemDataBase, U = CGemTombStoneData).
    template <class U> MS2Ptr(const MS2Ptr<U>& o) { m_p = o.m_p; AddRef(); }   MS2Ptr(const Unk_DTCtxPtr<T>& o);   // s63: from the DT handle, 0x14041ba70 (gameeventdtreward.h)
    ~MS2Ptr();                          // 0x1409b9a00 for T = AScript
    // Converting assignment (U derives from T). Inline: its COMDAT is in the first unit that assigns (0x1422dca80 for
    // T = AScript, U = ASDisplayObject, in uiswfentity.cpp).
    template <class U> MS2Ptr& operator=(const MS2Ptr<U>& o)
    {
#ifndef MS2_GMS2
        o.AddRef();
        Release();
        m_p = o.m_p;
        return *this;
#else   // MS2_GMS2
        MS2Ptr tmp(o);
        T* pOld = m_p;
        m_p = tmp.m_p;
        tmp.m_p = pOld;
        return *this;
#endif  // !MS2_GMS2
    }
    MS2Ptr& operator=(int nNull);       // `p = NULL` (int parameter: the callee homes edx as a dword)
    T* get() const;                     // tested for null: `if (p)` is written `if (p.get())` (0x1409ee240 for AScript)
    operator T*() const;                // `if (MS2Ptr<T> p = ...)`, `dynamic_cast<X*>((T*)p)` (AScript: 0x140ba7c60)
    T* operator->() const;
    MS2Ptr& operator=(const MS2Ptr& o); // 0x1409b9ad0 for AScript (mentoring reward page)
    T& operator*() const;              // 0x140c353d0 for AScript
    bool IsNull() const;                // `p.get() == 0` as a bool
    bool operator==(T* p) const;
    // `MS2Ptr tmp(p); swap(m_p, tmp.m_p);` - assignment from a raw pointer (0x140a4fd30 for T = CStateManager).
    // A named member, not operator=(T*), so that existing `p = q` / `p = 0` call sites keep their overloads.
    MS2Ptr& AssignRaw(T* p);
    // Drops the reference (`it->Reset()` on the camera effect list element; 0x140af7ba0 for
    // T = CCameraEffect, camera.cpp). Real name unknown.
    void Reset() { Release(); }

private:
    void AddRef() const;                // if (m_p) <add a reference> (0x140d03270 for T = ASDisplayObject)
    void Release();                     // if (m_p) { <drop the reference>; m_p = NULL; } (0x1409b9e00 for T = AScript)
    void ReleaseImpl(void*);            // explicit specializations only (Unk_DropEntry, uiitemdropinfodialog.cpp)
    static void Reference(T*);
public:
    bool operator!() const { return m_p == 0; }             // `m_p == 0` (w3o1: generic bodies of all members in ms2ptr_impl.h)
#ifndef MS2_GMS2
    MS2Ptr(MS2Ptr&& o) { m_p = o.m_p; o.m_p = 0; }   // merge3: inline (the out-of-line ms2ptr_impl.h body was unresolved in units that do not include it); a3: move at 140e08d80 / 141633bb0 transfers +8 and clears the source
#endif  // !MS2_GMS2
#ifdef MS2_PTR_MOVE_CONVERT
    // Converting move (U derives from T): m_p = o.m_p; o.m_p = NULL (0x14100f980 for T = ASDisplayObject, U = Unk_140acd6e0;
    // opt-in per unit: the other units keep the converting copy)
#ifndef MS2_GMS2
    template <class U> MS2Ptr(MS2Ptr<U>&& o) { m_p = o.m_p; o.m_p = 0; }
#endif  // !MS2_GMS2
#endif
private:
    void AddRefImpl(void*) const;       // Reference(m_p) (rdx homed as a pointer)

    void* m_unk_00;
    T* m_p;                             // +0x08
};

class ASMovieClip;
class ASTextField;
class ASArray;
typedef std::vector<Scaleform::GFx::Value> ASArgList; // the argument list of the Invoke back end (exe: the vector itself)

enum Unk_UgcOpenType : int;             // the upload kind of the UGC image upload dialog (uiugcimageuploaddialog.h)
enum Unk_MouseCursorType : int;         // the AS cursor type of ASMouseCursor::changeType (asmousecursor.h)

class AScript : public CPtred
{
public:
    AScript(const Scaleform::GFx::Value& v, int nMovieId);                                   // 0x1422ba780 (ASCommonDepth)
    AScript(int nMovieId);                                                                   // 0x1422ba6e0 creates a fresh AS object (asequipicon.cpp)
    AScript(Scaleform::GFx::Value& v, int nMovieId);                                         // 0x1422ba7f0 same body as the const& form (asequipicon.cpp)
    Scaleform::GFx::Value GetMember(const char* szMember);                               // child member by name
    bool TryGetWString(const char* szMember, CStringW& strOut);                             // read a string member (merat market products; false if missing)
    bool IsUndefinedOrNull();                                                                    // value is undefined
    Scaleform::GFx::Value& GetValue();                                                  // m_value
    Scaleform::GFx::Value Invoke(const char* szMethod);                                     // 0x1422bb330
    Scaleform::GFx::Value Invoke(const char* szMethod, int a1, int a2);                      // 0x140acd070

#ifdef MS2_GMS2
    Scaleform::GFx::Value Invoke(const char* szMethod, int a1, int a2, CStringW a3, int a4);
    Scaleform::GFx::Value Invoke(const char* szMethod, int a1, int a2, CStringW a3, int a4, int a5);
    Scaleform::GFx::Value Invoke(const char* szMethod, int a1, int a2, int a3, int a4, int a5, int a6, bool a7, bool a8);
    Scaleform::GFx::Value Invoke(const char* szMethod, unsigned int a1, unsigned int a2, unsigned int a3);
    // The member setters at the places where the image has them expanded although the unit calls them elsewhere
    __forceinline void PutInt(const char* szName, int nValue);
    __forceinline void PutUInt(const char* szName, unsigned int nValue);
    __forceinline void PutString(const char* szName, CString strValue);
    __forceinline void PutString(const char* szName, const char* szValue);
    __forceinline void PutWString(const char* szName, CStringW strValue);
    __forceinline void PutBool(const char* szName, bool bValue);
    __forceinline void PutValue(const char* szName, Scaleform::GFx::Value v);
    __forceinline void PutObj(const char* szName, const AScript& obj);
    // Invoke(method, ...) at the places where the image has it expanded although the unit calls it elsewhere
    __forceinline Scaleform::GFx::Value InvokeHere(const char* szMethod, int a1);
    __forceinline Scaleform::GFx::Value InvokeHere(const char* szMethod, unsigned int a1);
    __forceinline Scaleform::GFx::Value InvokeHere(const char* szMethod, bool a1);
    __forceinline Scaleform::GFx::Value InvokeHere(const char* szMethod, CString a1);
    __forceinline Scaleform::GFx::Value InvokeHere(const char* szMethod, CStringW a1);
    __forceinline Scaleform::GFx::Value InvokeHere(const char* szMethod, const AScript& a1);
    __forceinline Scaleform::GFx::Value InvokeHere(const char* szMethod, unsigned short a1);
    __forceinline Scaleform::GFx::Value InvokeHere(const char* szMethod, int a1, CStringW a2);
    __forceinline Scaleform::GFx::Value InvokeHere(const char* szMethod, int a1, int a2, int a3);
    __forceinline Scaleform::GFx::Value InvokeHere(const char* szMethod, unsigned int a1, unsigned int a2, unsigned int a3);
    __forceinline Scaleform::GFx::Value InvokeHere(const char* szMethod, unsigned __int64 a1, int a2);
    __forceinline Scaleform::GFx::Value InvokeHere(const char* szMethod, const wchar_t* a1);
    __forceinline Scaleform::GFx::Value InvokeHere(const char* szMethod, CStringW a1, CStringW a2);
    __forceinline Scaleform::GFx::Value InvokeHere(const char* szMethod, CString a1, int a2);
    __forceinline Scaleform::GFx::Value InvokeHere(const char* szMethod, CString a1, CStringW a2);
    __forceinline Scaleform::GFx::Value InvokeHere(const char* szMethod, CStringW a1, int a2, int a3);
    __forceinline Scaleform::GFx::Value InvokeHere(const char* szMethod, int a1, int a2);
    __forceinline Scaleform::GFx::Value InvokeHere(const char* szMethod, const AScript& a1, int a2);
#endif  // MS2_GMS2
    Scaleform::GFx::Value Invoke(const char* szMethod, int a1, int a2, int a3, CStringW a4, int a5);   // 0x140f24720 (inline COMDAT, defined in uibluemarblegamedialog.cpp; a4 by value: the callee destroys it)
    Scaleform::GFx::Value Invoke(const char* szMethod, CStringW a1, CStringW a2, int a3, int a4);      // 0x140f24850 (inline COMDAT, defined in uibluemarblegamedialog.cpp; a1/a2 by value)
    Scaleform::GFx::Value Invoke(const char* szMethod, CStringW a1, float a2, CStringW a3);            // 0x14100fe60 (inline COMDAT, defined in uiplayinstrumentdialog.cpp; a1/a3 by value)
    template <class T> MS2Ptr<T> FUN_140be2480(const CString&, MS2Ptr<T>&);                            // bind tab bar (UIPlayInstrumentDialog)
    Scaleform::GFx::Value Invoke(const char* szMethod, int a1, int a2, int a3);              // 0x140f24650 (not in the unit that owns it yet; added by uihsldialog.cpp)
    Scaleform::GFx::Value Invoke(const char* szMethod, bool a1, int a2);                     // 0x14184af30 (inline COMDAT, defined in textureanimationdata.cpp)
    Scaleform::GFx::Value Invoke(const char* szMethod, CString a1);                          // 0x1409b46e0
    Scaleform::GFx::Value Invoke(const char* szMethod, CStringW a1, CStringW a2);            // 0x140e78470
    Scaleform::GFx::Value Invoke(const char* szMethod, CStringW a1, CString a2);             // 0x1412cc450 (inline COMDAT, defined in uiindividualpvpdialog.cpp; both by value)
    Scaleform::GFx::Value Invoke(const char* szMethod, Scaleform::GFx::Value a1);            // 0x1409b13b0 (a1 by value: callee destroys)
    Scaleform::GFx::Value Invoke(const char* szMethod, Scaleform::GFx::Value a1, int a2);   // 0x1409b1490 (ascommondepth.cpp)
    Scaleform::GFx::Value Invoke(const char* szMethod, bool a1, Scaleform::GFx::Value a2);  // 0x140c4bd20 (inline COMDAT, defined in unit_140c47c80_gemstoneswappage.cpp; a2 by value: the callee destroys it)
    Scaleform::GFx::Value FUN_140eba060(const char* szMethod, const AScript& a1, unsigned int a2);   // 0x140eba060 Invoke(method, obj, unsigned) (defined in uimasterydialog.cpp; not an Invoke overload: ASArray + int callers bind to 0x140e813f0)
    // Invoke(method, Value, unsigned) (inline COMDAT 0x1422e4350, defined in asbuttonbar.cpp; a1 by value). Not an Invoke
    // overload here: callers passing unsigned to Invoke(method, Value, int) 0x1409b1490 would switch to it.
    Scaleform::GFx::Value FUN_1422e4350(const char* szMethod, Scaleform::GFx::Value a1, unsigned a2);
    Scaleform::GFx::Value Invoke(const char* szMethod, CString a1, bool a2, Scaleform::GFx::Value a3, Scaleform::GFx::Value a4);   // 0x14131cc10 (inline COMDAT, defined in uimeratmarketregisterdialog.cpp; all by value)
    bool TryGetString(const char* szMember, CString& strOut);                               // read a narrow string member (uimeratmarketregisterdialog.cpp; false if missing)
    Scaleform::GFx::Value FUN_140e5bf20(const char* szMethod, float a1, float a2);          // 0x140e5bf20 (inline COMDAT, defined in uimasteryobjectmark.cpp)
    Scaleform::GFx::Value FUN_140e5bfe0(const char* szMethod, CString a1, float a2, float a3);   // 0x140e5bfe0 (inline COMDAT, defined in uimasteryobjectmark.cpp; a1 by value: the callee destroys it)
    Scaleform::GFx::Value Invoke(const char* szMethod, CString a1, const AScript& a2);      // 0x140e7bcb0 (inline COMDAT, defined in uiquestnavigation.cpp; a1 by value)
    Scaleform::GFx::Value Invoke(const char* szMethod, const AScript& obj);                  // 0x140ba4cc0 (passes obj's value)
    // ASEventDispatcher (gfxui/aseventdispatcher.cpp): addEventListener / removeEventListener / dispatchEvent
    Scaleform::GFx::Value Invoke(const char* szMethod, CString a1, Scaleform::GFx::Value a2, bool a3, float a4, bool a5);   // 0x1422c3f80 (a1/a2 by value: the callee destroys them)
    Scaleform::GFx::Value FUN_1422c3e40(const char* szMethod, CString a1, Scaleform::GFx::Value a2, bool a3);   // 0x1422c3e40 removeEventListener (a1/a2 by value; not an Invoke overload: it made Invoke(m, CString, bool, bool) ambiguous)
    Scaleform::GFx::Value Invoke(const char* szMethod, const class ASEvent& a1);                       // 0x1422c3da0
    Scaleform::GFx::Value Invoke(const char* szMethod, unsigned int a1, float a2);          // 0x140ba4c00 (inline COMDAT, defined in uiadventureleveldialog.cpp)
    template <class T> MS2Ptr<T> FUN_140accef0(const CString& strName);                      // child control by name (the adventure level lists)
    template <class T> MS2Ptr<T> FUN_140acce30(const CString& strName);                      // same, one COMDAT per wrapper class (w47: pet evolution)
    template <class T> MS2Ptr<T> FUN_140accfb0(const CString& strName);
    template <class T> MS2Ptr<T> FUN_140bbe880(const CString& strName);    // bind a typed child (uiguilddialog "m_gradeName" as ASTextInput)
    template <class T> MS2Ptr<T> FUN_140c11f50(const CString& strName);                      // child control by name (check box; uirankpvpdialog.cpp)
    template <class T> MS2Ptr<T> FUN_140bfa6a0(const CString& strName);                      // child control by name (alliance quest list)
    template <class T> MS2Ptr<T> FUN_140be23c0(const CString& strName);                      // child control by name (tab bar; uidailymissiondialog.cpp)
    template <class T> MS2Ptr<T> FUN_140bc7280(const CString& strName);                      // child control by name (list; uidailymissiondialog.cpp)
    template <class T> MS2Ptr<T> FUN_140fe4370(const CString& strName);                      // child control by name (tab button group; uimeratmarketdialog.cpp)
    template <class T> MS2Ptr<T> FUN_140fafed0(const CString& strName);                      // child control by name (slider; uigroupmessenger.cpp, gameoptionstruct.cpp)
    AScript(const AScript& o);                                                               // 0x1409bb7b0 (inline COMDAT)
    // The implicit assignment (inline COMDAT 0x1409edaf0, first emitted in astooltip.cpp). It copies the movie id dword
    // only, as the copy ctor does; the implicit one also copied the union's pointer member.
    AScript& operator=(const AScript& o)
    {
        CPtred::operator=(o);
        m_nMovieId = o.m_nMovieId;
        m_value = o.m_value;
        return *this;
    }
    Scaleform::GFx::Value Invoke(const char* szMethod, CStringW a1);                         // 0x140acd130 (inline COMDAT, tabcontentspetevolution.cpp)
    // 0x141917bf0 (inline COMDAT, defined in uidamagetext.cpp; all by value: the callee destroys them)
    Scaleform::GFx::Value Invoke(const char* szMethod, CString a1, CString a2, CString a3, CString a4);
    Scaleform::GFx::Value FUN_140acd1f0(const char* szMethod, AScript a1);                   // 0x140acd1f0 (Invoke with the AS object by value: the callee destroys it)
    Scaleform::GFx::Value FUN_1422bb8f0(const char* szMethod, ASArgList& args);              // the Invoke back end
    Scaleform::GFx::Value Invoke(const char* szMethod, __int64 a1, CStringW a2, int a3, CStringW a4);   // 0x141b4da00 (inline COMDAT, defined in uiupperhpbar.cpp)
    Scaleform::GFx::Value Invoke(const char* szMethod, bool a1);                             // 0x140bfe360 (inline COMDAT, defined in uicoupledanceeventdialog.cpp)
    Scaleform::GFx::Value Invoke(const char* szMethod, MS2Ptr<AScript> a1);                 // 0x141ac34b0 (inline COMDAT, defined in uirewardnotify.cpp; a1 by value: the callee destroys it)
    Scaleform::GFx::Value Invoke(const char* szMethod, int a1, CStringW a2, CStringW a3);   // 0x140fac340 (inline COMDAT, defined in unit_140fa9eb0.cpp; a2/a3 by value: the callee destroys them)
    Scaleform::GFx::Value FUN_1412e80d0(const char* szMethod, CStringW a1, CStringW a2, CStringW a3);   // 0x1412e80d0 (Invoke with three strings; the args are destroyed by the callee)
    Scaleform::GFx::Value Invoke(const char* szMethod, unsigned int a1, unsigned int a2, CStringW a3);   // 0x140bfedf0 (inline COMDAT, defined in uirandomcoupon.cpp; a3 by value: the callee destroys)
    Scaleform::GFx::Value Invoke(const char* szMethod, CString a1, int a2, int a3);          // 0x141944620 (inline COMDAT, defined in uigameoptiondialog.cpp; a1 by value: the callee destroys it)
    Scaleform::GFx::Value Invoke(const char* szMethod, int a1, bool a2, bool a3);            // 0x141944710 (inline COMDAT, defined in uigameoptiondialog.cpp)

    Scaleform::GFx::Value Invoke(const char* szMethod, CStringW a1, int a2, int a3, CStringW a4);   // 0x140fb1a80 (inline COMDAT, defined in uiugcportaldialog.cpp; a1/a4 by value: the callee destroys them)
    Scaleform::GFx::Value Invoke(const char* szMethod, int a1, AScript a2, ASArray a3);   // 0x140c1f740 (inline COMDAT, defined in uihideandseekresultdialog.cpp; a2/a3 by value: the callee destroys them)
    Scaleform::GFx::Value Invoke(const char* szMethod, int a1, CStringW a2, CStringW a3, CStringW a4, int a5, bool a6);   // 0x1412e7f30 (inline COMDAT, defined in uimanufacturedialog.cpp; a2..a4 by value: the callee destroys them)
    Scaleform::GFx::Value Invoke(const char* szMethod, unsigned __int64 a1, CString a2, CStringW a3);   // 0x1412e8210 (inline COMDAT, defined in uimanufacturedialog.cpp; a2/a3 by value)
    Scaleform::GFx::Value Invoke(const char* szMethod, CStringW a1, CStringW a2, CStringW a3, int a4);   // 0x1418ce200 (inline COMDAT, defined in uibeautyshopdialog.cpp; a1..a3 by value)
    Scaleform::GFx::Value Invoke(const char* szMethod, Scaleform::GFx::Value a1, int a2, CString a3);   // 0x1418ce360 (inline COMDAT, defined in uibeautyshopdialog.cpp; a1/a3 by value)
    Scaleform::GFx::Value Invoke(const char* szMethod, float a1, int a2);                    // 0x1418cc380 (inline COMDAT, defined in uibeautyshopdialog.cpp)
    Scaleform::GFx::Value Invoke(const char* szMethod, int a1); // 0x1409ba030 (couple dance HUD)
    Scaleform::GFx::Value Invoke(const char* szMethod, Unk_UgcOpenType a1);          // 0x141b3b610 (inline COMDAT, defined in uiugcimageuploaddialog.cpp; an Int value of the open type)
    Scaleform::GFx::Value Invoke(const char* szMethod, const char* a1, bool a2);             // 0x141aa2d90 (inline COMDAT, defined in uiquestdialog.cpp)
    Scaleform::GFx::Value Invoke(const char* szMethod, class ASFunction a1);                 // 0x1409bb370 (inline COMDAT, defined in asitemslot.cpp; a1 by value: the callee destroys it)
    Scaleform::GFx::Value FUN_141b06d40(const char* szMethod, class ASDataProvider* a1, bool a2);       // 0x141b06d40 (inline COMDAT, defined in uishopdialog.cpp: Invoke with a list and a flag)
    Scaleform::GFx::Value FUN_141b06e00(const char* szMethod, unsigned __int64 a1, unsigned int a2);        // 0x141b06e00 (inline COMDAT, defined in uishopdialog.cpp: Invoke with a UInt64 and a UInt)
    Scaleform::GFx::Value Invoke(const char* szMethod, class ASSlot a1);                     // 0x1409bb460 (inline COMDAT, defined in asitemslot.cpp; a1 by value: the callee destroys it)
    Scaleform::GFx::Value Invoke(const char* szMethod, long a1, int a2);                     // 0x141a004c0 (inline COMDAT, defined in uimessagebox.cpp; Int/Int values, (int, int) is taken by 0x140acd070)
    Scaleform::GFx::Value Invoke(const char* szMethod, const char* a1, CStringW a2);  // 0x141a00580 (inline COMDAT, defined in uimessagebox.cpp)
    Scaleform::GFx::Value Invoke(const char* szMethod, __int64 a1, __int64 a2, int a3); // 0x140e98700 (UITamingBar, w4s10)
    Scaleform::GFx::Value Invoke(const char* szMethod, int a1, int a2, int a3, int a4); // 0x140e64f60 (couple dance HUD COMDAT)
    Scaleform::GFx::Value Invoke(const char* szMethod, int a1, int a2, int a3, int a4, int a5, CString a6, size_t a7);   // 0x140f35180 (inline COMDAT, defined in uidarkstreamresultdialog.cpp; a6 by value: the callee destroys it)
    Scaleform::GFx::Value FUN_140f5ff80(const char* szMethod, CStringW a1, bool a2);        // 0x140f5ff80 (inline COMDAT; a1 by value: the callee destroys it)

    Scaleform::GFx::Value Invoke(const char* szMethod, __int64 a1);                         // 0x140c60480 (inline COMDAT, defined in unit_140c5d230.cpp)
    Scaleform::GFx::Value Invoke(const char* szMethod, int a1, int a2, int a3, int a4, int a5);   // 0x140c60370 (inline COMDAT, defined in unit_140c5d230.cpp)
    Scaleform::GFx::Value Invoke(const char* szMethod, __int64 a1, __int64 a2, CStringW a3);   // 0x140c60520 (inline COMDAT, defined in unit_140c5d230.cpp; a3 by value: the callee destroys it)
    Scaleform::GFx::Value Invoke(const char* szMethod, __int64 a1, __int64 a2, CStringW a3, CString a4);   // 0x140c60620 (inline COMDAT, defined in unit_140c5d230.cpp; a3/a4 by value)

    // Binds the AS child `strName` to `out` and returns a copy of it (0x140bbe640 for T = Unk_ASExitButton).
    template <class T> MS2Ptr<T> FUN_140bbe640(const CString& strName, MS2Ptr<T>& out);

    template<class T> MS2Ptr<T> FUN_140beaf20(const CString&, MS2Ptr<T>&); // bind text (mentoring reward)
    template<class T> MS2Ptr<T> FUN_140bc71c0(const CString&, MS2Ptr<T>&); // bind display object
    template<class T> MS2Ptr<T> FUN_141009c70(const CString&, MS2Ptr<T>&); // bind child component (inline COMDAT, defined in uinoticedialog.cpp)
    template<class T> MS2Ptr<T> FUN_140c57d70(const CString&, MS2Ptr<T>&); // bind child control (inline COMDAT, defined in uiitemtreasuremapdialog.cpp)
    template<class T> MS2Ptr<T> FUN_140bbe7c0(const CString&, MS2Ptr<T>&); // bind combo box (party search register)
    template<class T> MS2Ptr<T> FUN_140bbe940(const CString&, MS2Ptr<T>&); // bind input box (party search register)
    template<class T> MS2Ptr<T> FUN_140bc7340(const CString&, MS2Ptr<T>&); // bind list (debug guide)
    template<class T> MS2Ptr<T> FUN_140c12010(const CString&, MS2Ptr<T>&); // bind check box (party search register)
    template<class T> MS2Ptr<T> FUN_140bc7100(const CString&, MS2Ptr<T>&); // bind icon (DT attendance)
    template<class T> MS2Ptr<T> FUN_140bc6e60(const CString&, MS2Ptr<T>&); // bind gauge (uidungeonroomdialog "m_summaryGauge")
    template<class T> MS2Ptr<T> FUN_140e159f0(const CString&);               // child control by name, one COMDAT per wrapper class (dungeon helper)
    template<class F> void FUN_1422c2a70(const F&, int); // click callback (DT attendance)
    template<class F> void FUN_1422c2a70(const F&, void* pUser); // click callback with a user pointer (uimeratmarketdialog.cpp preview slot)
    Scaleform::GFx::Value& FUN_1422bb890(); // root value forwarding accessor
    Scaleform::GFx::Value FUN_140e813f0(const char* szMethod, const ASArray& arr, int n);    // Invoke(method, array, int) (unit_141347b10: "buildCategoryList")
    MS2Ptr<ASMovieClip> FUN_1409b4560(const CString& strName); // bind a movie clip child (w4s10; units may hide it)
    MS2Ptr<ASTextField> FUN_1409b4620(const CString& strName); // bind a text field child (aseffect.cpp)
    Scaleform::GFx::Value Invoke(const char*, CString, int); // setTabCount, 0x140a46640
    Scaleform::GFx::Value FUN_140ee5060(const char* szMethod, CString a1, bool a2);          // 0x140ee5060 (game menu red circle)
    Scaleform::GFx::Value FUN_140c38f00(const char* szMethod, CString a1, CStringW a2);     // 0x140c38f00 (game menu event popup)
    Scaleform::GFx::Value FUN_14184af30(const char* szMethod, bool a1, int a2);             // 0x14184af30 (game menu quest)
    Scaleform::GFx::Value Invoke(const char* szMethod, unsigned int a1);                    // 0x140ba26d0 (UIStanceBar; Value = UInt)
    Scaleform::GFx::Value Invoke(const char* szMethod, unsigned long a1);                   // 0x140ba2770
    Scaleform::GFx::Value Invoke(const char* szMethod, long a1);                            // 0x1418e0670 (inline COMDAT, defined in uicameraeditdialog.cpp; an Int value like the int form 0x1409ba030)
    Scaleform::GFx::Value Invoke(const char* szMethod, float a1, float a2, CStringW a3, int a4, bool a5, CStringW a6, CStringW a7, int a8);   // 0x1418e1d20 (inline COMDAT, defined in uicameraeditdialog.cpp; a3/a6/a7 by value: the callee destroys them)
    Scaleform::GFx::Value Invoke(const char* szMethod, unsigned long a1, unsigned long a2); // 0x140ba2810
    Scaleform::GFx::Value Invoke(const char* szMethod, CStringW a1, CStringW a2, int a3, Scaleform::GFx::Value a4);   // 0x140c6db60 (inline COMDAT, defined in uilongtermattendgiftdialog.cpp; a1/a2/a4 by value: the callee destroys them)
    Scaleform::GFx::Value Invoke(const char* szMethod, unsigned int a1, Scaleform::GFx::Value a2);   // 0x140e2b2d0 (inline COMDAT, defined in uiequipiconcontainer.cpp)
    Scaleform::GFx::Value Invoke(const char* szMethod, Scaleform::GFx::Value a1, CString a2, Scaleform::GFx::Value a3);   // 0x140e2b3d0 (inline COMDAT, defined in uiequipiconcontainer.cpp)
    Scaleform::GFx::Value Invoke(const char* szMethod, Scaleform::GFx::Value a1, int a2, bool a3);   // 0x140f8f850 (inline COMDAT, defined in uipartysearchdialog.cpp)
    Scaleform::GFx::Value Invoke(const char* szMethod, int a1, CStringW a2, CStringW a3, CStringW a4, CStringW a5, CStringW a6, CStringW a7);   // 0x14198d3c0 (inline COMDAT, defined in uihousemark.cpp; the strings by value: the callee destroys them)
    Scaleform::GFx::Value Invoke(const char* szMethod, CString a1, CStringW a2, CStringW a3, CStringW a4, int a5, int a6);   // 0x141a730c0 (uiobjectstoredialog.cpp initData; the strings by value: the callee destroys them)
    Scaleform::GFx::Value Invoke(const char* szMethod, int a1, unsigned int a2, CStringW a3, CStringW a4);   // 0x1413515e0 (uitextpreviewdialog.cpp descriptionCheck; a3/a4 by value: the callee destroys them)
    int FUN_14198f250() { return m_nMovieId; }                                              // 0x14198f250 (inline COMDAT, first emitted in uihousemark.cpp)
    Scaleform::GFx::Value Invoke(const char* szMethod, int a1, AScript a2);                  // 0x140c0df40 (inline COMDAT, defined in uidungeoncategory.cpp; a2 by value: the callee destroys it)
    Scaleform::GFx::Value Invoke(const char* szMethod, __int64 a1, __int64 a2);              // 0x140cb6990 (UIPvPGuildTeamDialog setHpBar)
    Scaleform::GFx::Value Invoke(const char* szMethod, CStringW a1, CStringW a2, __int64 a3, __int64 a4);   // 0x14133c8c0 (inline COMDAT, defined in uipvpguildteamdialog.cpp; a1/a2 by value: the callee destroys them)
    bool HasMember(const char* szMember);                                               // the AS object has the member (uipvpguildteamdialog)
    Scaleform::GFx::Value FUN_14190b490(const char* szMethod, unsigned int a1, unsigned int a2, float a3);   // 0x14190b490 (Invoke; inline COMDAT, defined in uicutscenecinematic.cpp: setStageSize)
    Scaleform::GFx::Value FUN_14190b570(const char* szMethod, bool a1, CStringW a2, CStringW a3);   // 0x14190b570 (Invoke; inline COMDAT, defined in uicutscenecinematic.cpp; a2/a3 by value: the callee destroys them)
    Scaleform::GFx::Value FUN_14129cce0(const char* szMethod, int a1, CStringW a2);         // 0x14129cce0 (Invoke(int, string), defined in unit_14129ba60.cpp; a2 by value)
    Scaleform::GFx::Value FUN_1409ba0d0(const char* szMethod, int a1, int a2);               // 0x1409ba0d0 (UIQuestGuideDialog setMaxEntity)
    Scaleform::GFx::Value InvokeWithArray(const char* szMethod, const ASArray& a1);           // 0x140bd2cb0 (UIQuestGuideDialog buildAll)
    Scaleform::GFx::Value FUN_140ed11b0(const char* szMethod, unsigned int a1);               // 0x140ed11b0 (inline COMDAT, defined in uiskillbookautodistributedialog.cpp; Value = UInt)
    Scaleform::GFx::Value FUN_140ed0fd0(const char* szMethod, int a1, bool a2);             // 0x140ed0fd0 (UIQuestGuideDialog setTracingEntity)
    Scaleform::GFx::Value InvokeSelf();                                                   // 0x1422bb3c0 call the AS function this object wraps
    Scaleform::GFx::Value Invoke(const char* szMethod, const AScript& a1, const char* a2);  // 0x141aafc10 (inline COMDAT, defined in uiquesteventlistener.cpp)
    Scaleform::GFx::Value Invoke(const char* szMethod, unsigned int a1, bool a2, Scaleform::GFx::Value a3);   // 0x140f1fec0 (inline COMDAT, defined in uiblackmarketpagemeso.cpp; a3 by value: the callee destroys it)
    Scaleform::GFx::Value Invoke(const char* szMethod, float a1);                           // 0x14127bfb0 (inline COMDAT, defined in gfxmoviebackground.cpp)
    Scaleform::GFx::Value Invoke(const char* szMethod, float a1, float a2, float a3);       // 0x14127c050 (inline COMDAT, defined in gfxmoviebackground.cpp)
    Scaleform::GFx::Value Invoke(const char* szMethod, int a1, int a2, Scaleform::GFx::Value a3);   // 0x140f0a3f0 (inline COMDAT, defined in uibeautyshopstyledialog.cpp)
    Scaleform::GFx::Value Invoke(const char* szMethod, int a1, Scaleform::GFx::Value a2);   // 0x140f0a510 (inline COMDAT, defined in uibeautyshopstyledialog.cpp)
    Scaleform::GFx::Value Invoke(const char* szMethod, const wchar_t* a1, bool a2, bool a3);   // 0x140f0a610 (inline COMDAT, defined in uibeautyshopstyledialog.cpp)
    Scaleform::GFx::Value Invoke(const char* szMethod, CString a1, Scaleform::GFx::Value a2);    // 0x140f0c520 (inline COMDAT, defined in uiblackmarketpage.cpp; both by value: the callee destroys them)
    Scaleform::GFx::Value Invoke(const char* szMethod, const ASArray& a1, int a2, int a3);       // 0x140f17080 (inline COMDAT, defined in uiblackmarketpage.cpp)
    Scaleform::GFx::Value Invoke(const char* szMethod, Scaleform::GFx::Value a1, Scaleform::GFx::Value a2);   // 0x140f17150 (inline COMDAT, defined in uiblackmarketpage.cpp; both by value)
    Scaleform::GFx::Value Invoke(const char* szMethod, const class ASDataProvider& a1);          // 0x140bbeaa0 (inline COMDAT; the provider's value)
    Scaleform::GFx::Value Invoke(const char* szMethod, const ASArray& a1, int a2);               // 0x140e813f0 (inline COMDAT)
    CStringW GetWString(const char* szName);                                                 // a member as text (uiblackmarketpage.cpp; ASObj declares the same)
    Scaleform::GFx::Value Invoke(const char* szMethod, CStringW a1, CStringW a2, bool a3, bool a4);   // 0x140f0a6f0 (inline COMDAT, defined in uibeautyshopstyledialog.cpp)
    Scaleform::GFx::Value Invoke(const char* szMethod, Scaleform::GFx::Value a1, long a2);   // 0x140f0a830 (inline COMDAT, defined in uibeautyshopstyledialog.cpp)
    Scaleform::GFx::Value Invoke(const char* szMethod, CStringW a1, bool a2, bool a3, Scaleform::GFx::Value a4);   // 0x1419b2be0 (inline COMDAT, defined in uiitemcoloringdialog.cpp; all by value)
    Scaleform::GFx::Value Invoke(const char* szMethod, int a1, bool a2);                    // 0x140f356e0 (inline COMDAT, defined in uidarkstreamscoredialog.cpp)
    Scaleform::GFx::Value Invoke(const char* szMethod, int a1, int a2, bool a3);            // 0x140f9d9e0 (inline COMDAT, defined in uishadowexpeditionbossbar.cpp)
    Scaleform::GFx::Value Invoke(const char* szMethod, bool a1, bool a2);                   // 0x140fc1a70 (inline COMDAT, defined in uiwatchagamedialog.cpp)
    Scaleform::GFx::Value FUN_14197a3e0(const char* szMethod, bool a1, bool a2, bool a3);   // 0x14197a3e0 (inline COMDAT, defined in uiguilddialog.cpp: Invoke with three Booleans)
    Scaleform::GFx::Value FUN_14197a240(const char* szMethod, int a1, bool a2, float a3);   // 0x14197a240 (inline COMDAT, defined in uiguilddialog.cpp: Invoke with an Int, a Boolean and a Number)
    Scaleform::GFx::Value FUN_141979e60(const char* szMethod, int a1, int a2, const class ASArray& a3);   // 0x141979e60 (inline COMDAT, defined in uiguilddialog.cpp: Invoke with two Ints and an array)
    Scaleform::GFx::Value FUN_14197a030(const char* szMethod, int a1, int a2, bool a3, const class ASArray& a4);   // 0x14197a030 (inline COMDAT, defined in uiguilddialog.cpp)
    Scaleform::GFx::Value FUN_14197a320(const char* szMethod, bool a1, const class ASArray& a2);   // 0x14197a320 (inline COMDAT, defined in uiguilddialog.cpp)
    Scaleform::GFx::Value FUN_14197a120(const char* szMethod, int a1, float a2, int a3, CStringW a4);   // 0x14197a120 (inline COMDAT, defined in uiguilddialog.cpp; a4 by value: the callee destroys it)
    Scaleform::GFx::Value FUN_141979f30(const char* szMethod, int a1, int a2, CStringW a3);   // 0x141979f30 (inline COMDAT, defined in uiguilddialog.cpp; a3 by value: the callee destroys it)
    Scaleform::GFx::Value FUN_1422c5e40(const char* szMethod, int a1, int a2, CString a3);    // 0x1422c5e40 (inline COMDAT, defined in astextfield.cpp: replaceText; a3 by value: the callee destroys it)
    template <class T> MS2Ptr<T> FUN_140c436d0(const CString& strName);   // child control by name (guild championship "m_participate" as ASLabel; uiguilddialog.cpp)
    Scaleform::GFx::Value FUN_140e6b140(const char* szMethod, int a1, CString a2);          // 0x140e6b140 (a2 by value: the callee destroys it)
    Scaleform::GFx::Value InvokeIntArray(const char* szMethod, int a1, ASArray& a2);         // 0x140f2c5d0 (inline COMDAT, defined in uicharacterabilitydialog.cpp)
    Scaleform::GFx::Value InvokeIntString(const char* szMethod, int a1, CStringW a2);         // 0x140f2c690 (inline COMDAT, defined in uicharacterabilitydialog.cpp; a2 by value: the callee destroys it)
    Scaleform::GFx::Value Invoke(const char* szMethod, CStringW a1, int a2);                // 0x140e0a8c0 (inline COMDAT, defined in uichapterbook.cpp; a1 by value: the callee destroys it)
    Scaleform::GFx::Value FUN_141b62c20(const char* szMethod, int a1, const AScript& a2);    // 0x141b62c20 (inline COMDAT, defined in uiworldmapdialog.cpp: Invoke with an Int and an object)
    Scaleform::GFx::Value FUN_141b62ce0(const char* szMethod, unsigned __int64 a1, unsigned int a2);   // 0x141b62ce0 (inline COMDAT, defined in uiworldmapdialog.cpp: Invoke with a UInt64 and a UInt)
    Scaleform::GFx::Value Invoke(const char* szMethod, int a1, CStringW a2, int a3);        // 0x140e65dd0 (inline COMDAT, defined in uimicrogamecoupledancemessage.cpp; a2 by value: the callee destroys it)
    Scaleform::GFx::Value Invoke(const char* szMethod, CStringW a1, int a2, CStringW a3, CStringW a4);   // 0x141342280 (inline COMDAT, defined in uipvpguildteamresultdialog.cpp; the strings by value: the callee destroys them)
    Scaleform::GFx::Value Invoke(const char* szMethod, CStringW a1, const char* a2);        // 0x1413423e0 (inline COMDAT, defined in uipvpguildteamresultdialog.cpp; a1 by value: the callee destroys it)
    Scaleform::GFx::Value Invoke(const char* szMethod, CString a1, unsigned __int64 a2, CString a3);   // 0x1412db770 (inline COMDAT, defined in uimaidrecipelistdialog.cpp; the strings by value: the callee destroys them)
    Scaleform::GFx::Value Invoke(const char* szMethod, int a1, int a2, CStringW a3);        // 0x140ed0ed0 (UIManufactureStatus updateProgress; a3 by value: the callee destroys it)
    Scaleform::GFx::Value Invoke(const char* szMethod, unsigned __int64 a1, CStringW a2);   // 0x140ed1250 (inline COMDAT, defined in uiskillbookautodistributedialog.cpp; a2 by value: the callee destroys it)
    Scaleform::GFx::Value Invoke(const char* szMethod, Scaleform::GFx::Value a1, Scaleform::GFx::Value a2, Scaleform::GFx::Value a3);   // 0x1422f1b50 (inline COMDAT, defined in gfxmovietooltip.cpp; the values by value)
    Scaleform::GFx::Value Invoke(const char* szMethod, CStringW a1, CStringW a2, int a3);   // 0x140ed1090 (inline COMDAT, defined in uiskillbookautodistributedialog.cpp; the strings by value)
    Scaleform::GFx::Value Invoke(const char* szMethod, Scaleform::GFx::Value a1, Scaleform::GFx::Value a2, int a3);   // 0x1412e13f0 (inline COMDAT, defined in uimaidrecipelistdialog.cpp; the values by value)
    Scaleform::GFx::Value Invoke(const char* szMethod, int a1, int a2, const char* a3, int a4);   // 0x1412d4770 (inline COMDAT, defined in uiitemoptioncreatedialog.cpp)
    // Invoke(method, size_t) / Invoke(method, size_t, bool) under their addresses: an Invoke overload taking a single
    // unsigned __int64 would make the existing Invoke(method, <int-like>) calls ambiguous.
    Scaleform::GFx::Value FUN_140c1c8c0(const char* szMethod, unsigned __int64 a1);         // 0x140c1c8c0 (UInt value; "setupTabSize")
    Scaleform::GFx::Value FUN_140fdd6b0(const char* szMethod, unsigned __int64 a1, bool a2);   // 0x140fdd6b0 (inline COMDAT, defined in uiweddinghallreservationdialog.cpp; "setTabEnable")
    Scaleform::GFx::Value FUN_1413127f0(const char* szMethod, CString a1, CString a2);         // 0x1413127f0 (Invoke(string, string); both by value: the callee destroys them; uiguilddialog "setGuildMark")
    Scaleform::GFx::Value FUN_141312a70(const char* szMethod, CString a1, Scaleform::GFx::Value a2, int a3, int a4, CStringW a5);   // 0x141312a70 (inline COMDAT, defined in uimeratmarketdialog.cpp: "buildSellerItemList"; a1/a2/a5 by value)
    Scaleform::GFx::Value FUN_1413128f0(const char* szMethod, CString a1, Scaleform::GFx::Value a2, int a3, int a4, const wchar_t* a5);   // 0x1413128f0 (same, a5 a literal)
    Scaleform::GFx::Value FUN_1413130e0(const char* szMethod, Scaleform::GFx::Value a1, CStringW a2, int a3);   // 0x1413130e0 (inline COMDAT of uimeratmarketdialog.cpp: "changeState"; a1/a2 by value)
    MS2Ptr<class ASDropdownMenu> GetDropdownMenu(const CString& strName);                       // 0x140bbe700 bind a dropdown child (uiguilddialog "m_sortDropdown")

    Scaleform::GFx::Value FUN_1413125d0(const char* szMethod, const ASArray& a1, int a2, bool a3, Scaleform::GFx::Value a4);   // 0x1413125d0 (inline COMDAT, defined in uimeratmarketdialog.cpp: "buildItemList"; a4 by value)

    Scaleform::GFx::Value FUN_140bbeb40(const char* szMethod, const ASArray& a1, int a2, bool a3, Scaleform::GFx::Value a4);   // 0x140bbeb40 (inline COMDAT of uiblueprintmarketdialog.cpp: "buildItemList"; a4 by value)
    Scaleform::GFx::Value FUN_140bbec80(const char* szMethod, class ASDataProvider a1, int a2, bool a3);   // 0x140bbec80 (inline COMDAT of uiblueprintmarketdialog.cpp: "buildItemList" of the refused search; a1 by value)

    Scaleform::GFx::Value FUN_1413124f0(const char* szMethod, const ASArray& a1, int a2, bool a3);   // 0x1413124f0 (inline COMDAT, uimeratmarketdialog.cpp: "buildItemList" without the info object)

    Scaleform::GFx::Value FUN_141312710(const char* szMethod, CStringA a1, int a2);   // 0x141312710 (inline COMDAT, uimeratmarketdialog.cpp: "removeItemComplete"; a1 by value)

    Scaleform::GFx::Value FUN_141312c10(const char* szMethod, CStringW a1, int a2);   // 0x141312c10 (inline COMDAT, uimeratmarketdialog.cpp: "removeBasket"; a1 by value)

    Scaleform::GFx::Value FUN_141313220(const char* szMethod, Scaleform::GFx::Value a1, int a2);   // 0x141313220 (inline COMDAT, defined in uimeratmarketdialog.cpp: "appendLimitedTab"; a1 by value)
    Scaleform::GFx::Value FUN_141312cf0(const char* szMethod, ASArray a1, int a2, bool a3);   // 0x141312cf0 (inline COMDAT, defined in uimeratmarketdialog.cpp; a1 by value)
    Scaleform::GFx::Value FUN_141312e20(const char* szMethod, Scaleform::GFx::Value a1, const ASArray& a2, int a3, int a4);   // 0x141312e20 (inline COMDAT, uimeratmarketdialog.cpp: "addSellerComplete"; a1 by value)
    Scaleform::GFx::Value FUN_141312f60(const char* szMethod, Scaleform::GFx::Value a1, Scaleform::GFx::Value a2, CString a3);   // 0x141312f60 (inline COMDAT, uimeratmarketdialog.cpp; all by value)

    Scaleform::GFx::Value FUN_1409ba030(const char* szMethod, int a1);   // 0x1409ba030 Invoke(method, int) (uimeratmarketdialog.cpp "changeTab")

    Scaleform::GFx::Value FUN_140f0a830(const char* szMethod, Scaleform::GFx::Value a1, long a2);   // 0x140f0a830 Invoke(method, value, long) (uimeratmarketdialog.cpp "updateBg"; a1 by value)

    Scaleform::GFx::Value Invoke(const char* szMethod, float a1, float a2, CStringW a3, CStringW a4, CStringW a5, CStringW a6);   // 0x140e6e910 (inline COMDAT, defined in uioxquizdialog.cpp: "setQuizPromoteCooltime"; the strings by value)
    Scaleform::GFx::Value FUN_140fa7400(const char* szMethod, CStringW a1, CStringW a2, const wchar_t* a3, const wchar_t* a4);   // 0x140fa7400 (inline COMDAT, defined in uisystemshopdialog.cpp: "setShop"; a1/a2 by value)
    Scaleform::GFx::Value FUN_140fa7540(const char* szMethod, CStringW a1, CStringW a2, CStringW a3, CString a4);   // 0x140fa7540 (inline COMDAT, defined in uisystemshopdialog.cpp: "setShop"; all by value)

    // AS member setters used by ASDisplayObject's width/height (asdisplayobject.cpp; ASObj declares the same COMDATs).
    void SetIntMember(const char* szName, int n);                       // set an int member
    void SetMemberUInt(const char* szName, unsigned int n);              // set an unsigned member
    void SetMemberFloat(const char* szName, float f);                     // set a float member
    Scaleform::GFx::Value FUN_141a46b60(const char* szMethod, Scaleform::GFx::Value a1, CString a2);   // 0x141a46b60 (Invoke; inline COMDAT, first emitted in uiminimapentity.cpp; both by value: the callee destroys them; astextfieldex.cpp)
    Scaleform::GFx::Value FUN_1422c1870(const char* szMethod, float a1, float a2, bool a3);   // 0x1422c1870 (Invoke; inline COMDAT, defined in asdisplayobject.cpp: hitTestPoint)
    Scaleform::GFx::Value FUN_1422c6f70(const char* szMethod, Scaleform::GFx::Value a1, float a2);   // 0x1422c6f70 (Invoke; inline COMDAT, defined in asdisplayobjectcontainer.cpp; a1 by value: the callee destroys it)
    // AS member setters used by ASButton (asbutton.cpp; ASObj declares the same COMDATs)
    void SetBoolMember(const char* szName, bool b);                      // set a bool member
    void SetStringMember(const char* szName, CString str);                 // set a string member
    void SetWStringMember(const char* szName, CStringW str);                // set a wide string member
    Scaleform::GFx::Value FUN_1422e9170(const char* szMethod, CStringW a1, Scaleform::GFx::Value a2);   // 0x1422e9170 Invoke(method, string, value) (inline COMDAT, defined in asbuttongroup.cpp; both by value)
    Scaleform::GFx::Value Invoke(const char* szMethod, Unk_MouseCursorType a1);      // 0x1422cef80 (inline COMDAT, defined in asmousecursor.cpp; an Int value)
    void SetFunction(const char* szName, class ASFunction fn);         // set a member to an AS function (inline COMDAT, uiugcitemeditdialog.cpp; fn by value; aslistitemrenderer.cpp)
    // ASUIComponent (asuicomponent.cpp)
    void FUN_1409adbe0(const char* szName, Scaleform::GFx::Value v);     // set a member to a value (v by value; asbilldata.cpp)
    Scaleform::GFx::Value FUN_140e262c0(const char* szMethod, const char* szArg);   // 0x140e262c0 Invoke with one string argument
    void FUN_1418adf60(const char* szName, AScript obj);                 // set a member to an AS object (obj by value: the callee destroys it)
    template <class T> MS2Ptr<T> FUN_141311f50(const CString& strName);  // child by name (0x141311f50 for T = AScript)
    template <class T> MS2Ptr<T> FUN_1422c81c0(const CString& strName, MS2Ptr<T>& out);   // bind a child (inline COMDAT, defined in asuicomponent.cpp for T = AScript)
    // ASLoader (gfxui/asloader.cpp)
    template <class T> MS2Ptr<T> FUN_140eb9cf0(const CString& strName);  // child by name (0x140eb9cf0 for T = ASEventDispatcher: new ASEventDispatcher(v, movie))
    template <class T> MS2Ptr<T> FUN_1422e5780(const CString& strName, MS2Ptr<T>& out);   // bind a child (inline COMDAT, defined in asloader.cpp for T = ASEventDispatcher)
    Scaleform::GFx::Value Invoke(const char* szMethod, class ASURLRequest a1);  // 0x1422e5810 (inline COMDAT, defined in asloader.cpp; a1 by value: the callee destroys it)
    // ASTileList (gfxui/astilelist.cpp)
    void FUN_140e06d60(const char* szName, double d);                    // set a double member (uichaosdpsdialog.cpp)
    Scaleform::GFx::Value FUN_140caf140(const char* szMethod, ASArray a1);   // 0x140caf140 Invoke with an AS array (a1 by value: the callee destroys it)
    template <class T> MS2Ptr<T> FUN_1422de460(const CString& strName);  // child object by name (inline COMDAT, defined in ascorelist.cpp for T = ASDataProvider)

    // AScript's own unit (gfxui/ascript.cpp). The typed readers return false if the member is missing.
    virtual ~AScript();                                                                      // 0x1422ba860 (m_value.SetNull(); ??_G 0x1409bb9a0)
    CString GetName();                                                                 // the "name" member as text
    CString FUN_1422ba950();                                                                 // the class name "AScript"
    bool TryGetUInt(const char* szMember, unsigned int* pOut);                            // UInt member
    bool TryGetInt(const char* szMember, int* pOut);                                     // Int member
    bool TryGetFloat(const char* szMember, float* pOut);                                   // Number member as float
    bool TryGetDouble(const char* szMember, double* pOut);                                  // Number member
    bool TryGetBool(const char* szMember, bool* pOut);                                    // Boolean member
    bool TryGetInt64(const char* szMember, __int64* pOut);                                 // Int / Number / numeric String member
    bool TryGetUInt64(const char* szMember, unsigned __int64* pOut);                        // UInt / Number / numeric String member
    CString ToString();                                                                 // toString()
    CString ToLocaleString();                                                                 // toLocaleString()
    int IsPrototypeOf(Scaleform::GFx::Value v);                                              // IsPrototypeOf(v) (v by value: destroyed here)
    int HasOwnProperty(const CString& strName);                                               // hasOwnProperty(strName)
    int PropertyIsEnumerable(const CString& strName);                                               // PropertyIsEnumerable(strName)
    void SetPropertyIsEnumerable(const CString& strName, int bEnum);                                   // setPropertyIsEnumerable(strName, bEnum)
    bool FUN_1422bb7e0(const AScript& obj);                                                  // calls the method named DAT_143b0ae38 with obj if the object has it
    Scaleform::GFx::Value FUN_1422bb9f0(ASArgList& args);                                    // InvokeSelf back end (the static undefined value on failure)

protected:   // cr4: was private; derived AS helpers (ASCommonDepth) read the movie id and the value
    union {
        void* m_pad_18;                 // not char[8]: an array member makes every local AS object a /GS buffer
        int m_nMovieId;                 // +0x18 movie id given to the ctor (ASCommonDepth reads it)
    };
    Scaleform::GFx::Value m_value;      // +0x20
public:   // the ASObj stand-in's members (below) were public
    // Members once declared on the ASObj stand-in (asobj.h; ASObj is a typedef of AScript). Setters by value type,
    // most of them per-unit inline COMDATs of one AScript::Set<T> template.
    // (ItemDropResult: the drop row filler FUN_1409c5bd0)
    // The bool/CString/CStringW/int setters SetBoolMember/cba60/cbb20/cb9c0 and FUN_1422bb2b0 (a member as text) are
    // AScript's own (commonfiles/shopcategorytable.cpp, gfxui/ascript.cpp): calls through an ASObj bind those names.
    void FUN_1409c10e0(const char* szName, int n);                       // set an int member (uimeratmarketdialog.cpp "saleState")
    void FUN_1409c0dc0(const char* szName, const char* szValue);         // set a string member from a char*
    void FUN_1409c0e60(const char* szName, const wchar_t* szValue);      // set a string member from a wchar_t*
    void FUN_1409c1180(const char* szName, __int64 n);                   // set a 64-bit member
    void FUN_1409c48f0(const char* szName, short n);                     // set a short member
    void FUN_140be2660(const char* szName, int n);                       // 0x140be2660 set an int member through an ASData (inline COMDAT, defined in uiclosetdialog.cpp)
    void FUN_140ef0000(const char* szName, int n);                       // same (uiugccubepalettedialog.cpp copy)
    void FUN_140ef00a0(const char* szName, int n);                       // same (second copy)
    void FUN_140f8f970(const char* szName, int n);                       // set an int member via ASData (inline COMDAT, uipartysearchdialog.cpp)
    void FUN_140f8fa10(const char* szName, unsigned int n);              // same, unsigned
    void FUN_1409adc90(const char* szName, int n);                       // set an int member (item rank; UISnowmanEventDialog)
    void FUN_140f43b40(const char* szName, int n);                       // set an int member (fishing medal; UIRewardNotify)
    void FUN_1409eb310(const char* szName, int n);                       // set an int member via ASData (astooltip.cpp)
    void FUN_1409eb3b0(const char* szName, long n);                      // set a long member via ASData (astooltip.cpp)
    void FUN_1409eb270(const char* szName, const AScript& obj);            // set a member to another AS object
    void FUN_1409eb1d0(const char* szName, const class ASArray& arr);    // set a member to an AS array (UITalkCinematic components)
    void FUN_140c16160(const char* szName, ASArray arr);                 // set a member to an AS array (arr by value: the callee destroys it; uiitemextractionscrolldialog)
    void FUN_140e846b0(const char* szName, size_t n);                    // set a size_t member (a Set<unsigned __int64> COMDAT, in uirpseventdialog's range)
    void FUN_140e35d00(const char* szName, int n);                       // set an int member (inline COMDAT, uigamerankingdialog.cpp)
    void FUN_140e35da0(const char* szName, int n);                       // same body, a second instance (uigamerankingdialog.cpp)
    void FUN_140c1f8b0(const char* szName, int n);                       // set an int member (hide and seek result rows)
    void FUN_140bd0d90(const char* szName, int n);                       // set an int member (job code, uimainplayerinfo)
    void FUN_140c0e050(const char* szName, int n);                       // set an int member via ASData (inline COMDAT, uidungeoncategory.cpp)
    void FUN_140c43830(const char* szName, int n);                       // set an int member via ASData (inline COMDAT, uiitemgachaboxdialog.cpp)
    void FUN_141aafcd0(const char* szName, int n);                       // set an int member via ASData (inline COMDAT, uiquesteventlistener.cpp)
    void FUN_1409c4990(const char* szName, unsigned long n);             // set a colour member (uiavatarbase.cpp)
    void FUN_140cfd0d0(const char* szName, int n);                       // set an int member via ASData (inline COMDAT, gameoptionlanguage.cpp)
    void FUN_140cfd170(const char* szName, int n);                       // same body, a second instance
    void FUN_140f3f020(const char* szName, int n);                       // set an int member via ASData (inline COMDAT, uienchantscrolldialog.cpp)
    void FUN_140fbd930(const char* szName, int n);                       // set an int member via ASData (inline COMDAT, uivipgoodsshopdialog.cpp)
    void FUN_141b62da0(const char* szName, int n);                       // set an int (enum) member via ASData (inline COMDAT, uiworldmapdialog.cpp: "tileType")
    void FUN_141a65c70(const char* szName, int n);                       // set an int member via ASData (inline COMDAT, uinpccontroldialog.cpp)
    void FUN_140fe95a0(const char* szName, int n);                       // set an int member via ASData (inline COMDAT, uiweddingpage.cpp)
    void FUN_1412d4860(const char* szName, int n);                       // set an int member via ASData (inline COMDAT, uiitemoptioncreatedialog.cpp)
    void FUN_1412d4900(const char* szName, int n);                       // same, a second instance
    void FUN_1412d49a0(const char* szName, int n);                       // same, a third instance
    void FUN_140ec3230(const char* szName, int n);                       // set an int member via ASData (inline COMDAT, uimeratmarketcommon.cpp)
    void FUN_140f17290(const char* szName, int n);                       // same body, another COMDAT (inline, uiblackmarketpage.cpp: the stat group)
    void FUN_141253870(const char* szName, int n);                       // set an int member via ASData (inline COMDAT, gameoptioninputdefault.cpp)
    void FUN_1422bae10(const char* szName, int& n);                      // read an int member (uiitemcreatedialog.cpp)
    void FUN_141b2ffc0(const char* szName, int n);                       // set an int member via ASData (inline COMDAT, uitriggereditordialog.cpp)
    void FUN_141a07250(const char* szName, int n);                       // set an int member (uimessagebox's range; the trigger state positions)
    void FUN_1422bad80(const char* szName, int& n);                      // read an int member (uiugcitemeditdialog.cpp)
    void FUN_1422bafe0(const char* szName, bool& b);                     // read a bool member (uiugcitemeditdialog.cpp)
    void FUN_141b46af0(const char* szName, int n);                       // set an int member via ASData (inline COMDAT, uiugcitemeditdialog.cpp)
    void FUN_141b46b90(const char* szName, int n);                       // same body, a second instance
    void FUN_140e88a10(const char* szName, int n);                       // set an int member via ASData (inline COMDAT, uisidepopuptalk_1.cpp: the popup "type")
    void FUN_141a472c0(const char* szName, int n);                       // set an int member via ASData (inline COMDAT, uiminimapentity.cpp: "groupType")
    bool FUN_1409c5bd0(class ItemDropResult* pDrop);                    // fill a drop/reward row (icon, name, grade, count; astooltip.cpp)
};
typedef AScript ASObj;   // the exe has no ASObj class: the old stand-in name (asobj.h) is AScript
MS2_CHECK_SIZE(AScript, 0x40);

#ifdef MS2_GMS2
// GMS2 build (/O2): the image has these inlined in other units. A unit that defines one itself gets the SKIP macro (gmatch.py).
void FUN_1422bccb0(Scaleform::GFx::Value* pValue, int n);
void SetBoolean(Scaleform::GFx::Value* pValue, bool b);
void FUN_1422bcea0(Scaleform::GFx::Value* pValue, const wchar_t* psz);
#ifndef MS2_GMS2_SKIP_AScript__dtor
inline AScript::~AScript() { m_value.SetNull(); }
#endif
#ifndef MS2_GMS2_SKIP_AScript__ctorcopy
inline AScript::AScript(const AScript& o) : CPtred(o), m_nMovieId(o.m_nMovieId), m_value(o.m_value) {}
#endif
#include "ms2/placeholder/asdata.h"
#include "ms2_gms2_invoke.h"   // the bodies of Invoke(method, ...)
#include "ms2_gms2_setters.h"  // the bodies of the setters Set<T>(name, value)
__forceinline void AScript::PutInt(const char* szName, int nValue)
{
    ASData data;
    data.AddInt(nValue);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
__forceinline void AScript::PutUInt(const char* szName, unsigned int nValue)
{
    ASData data;
    data.AddUInt(nValue);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
__forceinline void AScript::PutString(const char* szName, CString strValue)
{
    ASData data;
    data.AddString(strValue);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
__forceinline void AScript::PutString(const char* szName, const char* szValue)
{
    ASData data;
    data.AddString(szValue);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
__forceinline void AScript::PutWString(const char* szName, CStringW strValue)
{
    ASData data;
    data.AddWString(strValue);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
__forceinline void AScript::PutBool(const char* szName, bool bValue)
{
    ASData data;
    data.AddBool(bValue);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
__forceinline void AScript::PutValue(const char* szName, Scaleform::GFx::Value v)
{
    ASData data;
    data.AddValue(v);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
__forceinline void AScript::PutObj(const char* szName, const AScript& obj)
{
    ASData data;
    data.AddObj(obj);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
// The arguments are written like in ms2_gms2_invoke.h
__forceinline Scaleform::GFx::Value AScript::InvokeHere(const char* szMethod, int a1)
{
    ASArgList args;
    args.resize(1);
    FUN_1422bccb0(&args[0], a1);
    return FUN_1422bb8f0(szMethod, args);
}
__forceinline Scaleform::GFx::Value AScript::InvokeHere(const char* szMethod, unsigned int a1)
{
    ASArgList args;
    args.resize(1);
    SetUInt(&args[0], a1);
    return FUN_1422bb8f0(szMethod, args);
}
__forceinline Scaleform::GFx::Value AScript::InvokeHere(const char* szMethod, bool a1)
{
    ASArgList args;
    args.resize(1);
    SetBoolean(&args[0], a1);
    return FUN_1422bb8f0(szMethod, args);
}
__forceinline Scaleform::GFx::Value AScript::InvokeHere(const char* szMethod, CString a1)
{
    ASArgList args;
    args.resize(1);
    SetString(&args[0], a1);
    return FUN_1422bb8f0(szMethod, args);
}
__forceinline Scaleform::GFx::Value AScript::InvokeHere(const char* szMethod, CStringW a1)
{
    ASArgList args;
    args.resize(1);
    FUN_1422bcea0(&args[0], a1);
    return FUN_1422bb8f0(szMethod, args);
}
__forceinline Scaleform::GFx::Value AScript::InvokeHere(const char* szMethod, const AScript& a1)
{
    ASArgList args;
    args.resize(1);
    FUN_1422bce40(&args[0], a1);
    return FUN_1422bb8f0(szMethod, args);
}
__forceinline Scaleform::GFx::Value AScript::InvokeHere(const char* szMethod, unsigned short a1)
{
    ASArgList args;
    args.resize(1);
    FUN_1422bccb0(&args[0], a1);
    return FUN_1422bb8f0(szMethod, args);
}
__forceinline Scaleform::GFx::Value AScript::InvokeHere(const char* szMethod, int a1, CStringW a2)
{
    ASArgList args;
    args.resize(2);
    FUN_1422bccb0(&args[0], a1);
    FUN_1422bcea0(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
__forceinline Scaleform::GFx::Value AScript::InvokeHere(const char* szMethod, int a1, int a2, int a3)
{
    ASArgList args;
    args.resize(3);
    FUN_1422bccb0(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    FUN_1422bccb0(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}
__forceinline Scaleform::GFx::Value AScript::InvokeHere(const char* szMethod, unsigned int a1, unsigned int a2, unsigned int a3)
{
    ASArgList args;
    args.resize(3);
    SetUInt(&args[0], a1);
    SetUInt(&args[1], a2);
    SetUInt(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}
__forceinline Scaleform::GFx::Value AScript::InvokeHere(const char* szMethod, unsigned __int64 a1, int a2)
{
    ASArgList args;
    args.resize(2);
    FUN_1422bce00(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
__forceinline Scaleform::GFx::Value AScript::InvokeHere(const char* szMethod, const wchar_t* a1)
{
    ASArgList args;
    args.resize(1);
    FUN_1422bcea0(&args[0], a1);
    return FUN_1422bb8f0(szMethod, args);
}
__forceinline Scaleform::GFx::Value AScript::InvokeHere(const char* szMethod, CString a1, CStringW a2)
{
    ASArgList args;
    args.resize(2);
    SetString(&args[0], a1);
    FUN_1422bcea0(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}

__forceinline Scaleform::GFx::Value AScript::InvokeHere(const char* szMethod, CStringW a1, CStringW a2)
{
    ASArgList args;
    args.resize(2);
    FUN_1422bcea0(&args[0], a1);
    FUN_1422bcea0(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
__forceinline Scaleform::GFx::Value AScript::InvokeHere(const char* szMethod, CString a1, int a2)
{
    ASArgList args;
    args.resize(2);
    SetString(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
__forceinline Scaleform::GFx::Value AScript::InvokeHere(const char* szMethod, CStringW a1, int a2, int a3)
{
    ASArgList args;
    args.resize(3);
    FUN_1422bcea0(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    FUN_1422bccb0(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}
__forceinline Scaleform::GFx::Value AScript::InvokeHere(const char* szMethod, int a1, int a2)
{
    ASArgList args;
    args.resize(2);
    FUN_1422bccb0(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
__forceinline Scaleform::GFx::Value AScript::InvokeHere(const char* szMethod, const AScript& a1, int a2)
{
    ASArgList args;
    args.resize(2);
    FUN_1422bce40(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
// The child lookups. The image calls them, but the compiler had read their bodies: it knows that they keep no pointer to the result
// and leaves the result in a register. T may be incomplete or a view without the constructor here: then only the declaration is used.
// One function deep: every further level gives the callers one more conditional temporary.
template <class T> class MS2AsMaker
{
public:
    template <class U> static MS2Ptr<U> Make(Scaleform::GFx::Value& v, int nMovieId, decltype(new U(v, nMovieId))*)
    {
        MS2Ptr<U> sp(new U(v, nMovieId));
        return sp;
    }
    template <class U> static MS2Ptr<U> Make(Scaleform::GFx::Value& v, int nMovieId, ...);
    // For the getters which are no templates: T is looked at only at the end of the unit.
    template <class U> static char Known(decltype(new U(*static_cast<Scaleform::GFx::Value*>(0), 0))*);
    template <class U> static long Known(...);
#pragma warning(push)
#pragma warning(disable : 4984)
    static MS2Ptr<T> Own(Scaleform::GFx::Value& v, int nMovieId)
    {
        if constexpr (sizeof(Known<T>(0)) == 1)
        {
            MS2Ptr<T> sp(new T(v, nMovieId));
            return sp;
        }
        else
            return Make<T>(v, nMovieId, 0);
    }
#pragma warning(pop)
};
#ifndef MS2_GMS2_SKIP_AScript__FUN_140acce30
template <class T> MS2Ptr<T> AScript::FUN_140acce30(const CString& strName)
{
    Scaleform::GFx::Value v = GetMember(strName);
    if (v.IsObject())
        return MS2AsMaker<T>::template Make<T>(v, m_nMovieId, 0);
    return 0;
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_140accef0
template <class T> MS2Ptr<T> AScript::FUN_140accef0(const CString& strName)
{
    Scaleform::GFx::Value v = GetMember(strName);
    if (v.IsObject())
        return MS2AsMaker<T>::template Make<T>(v, m_nMovieId, 0);
    return 0;
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_140accfb0
template <class T> MS2Ptr<T> AScript::FUN_140accfb0(const CString& strName)
{
    Scaleform::GFx::Value v = GetMember(strName);
    if (v.IsObject())
        return MS2AsMaker<T>::template Make<T>(v, m_nMovieId, 0);
    return 0;
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_140bc7280
template <class T> MS2Ptr<T> AScript::FUN_140bc7280(const CString& strName)
{
    Scaleform::GFx::Value v = GetMember(strName);
    if (v.IsObject())
        return MS2AsMaker<T>::template Make<T>(v, m_nMovieId, 0);
    return 0;
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_140bbe880
template <class T> MS2Ptr<T> AScript::FUN_140bbe880(const CString& strName)
{
    Scaleform::GFx::Value v = GetMember(strName);
    if (v.IsObject())
        return MS2AsMaker<T>::template Make<T>(v, m_nMovieId, 0);
    return 0;
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_140c11f50
template <class T> MS2Ptr<T> AScript::FUN_140c11f50(const CString& strName)
{
    Scaleform::GFx::Value v = GetMember(strName);
    if (v.IsObject())
        return MS2AsMaker<T>::template Make<T>(v, m_nMovieId, 0);
    return 0;
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_140c436d0
template <class T> MS2Ptr<T> AScript::FUN_140c436d0(const CString& strName)
{
    Scaleform::GFx::Value v = GetMember(strName);
    if (v.IsObject())
        return MS2AsMaker<T>::template Make<T>(v, m_nMovieId, 0);
    return 0;
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_140be23c0
#ifndef MS2_GMS2
template <class T> __declspec(noinline) MS2Ptr<T> AScript::FUN_140be23c0(const CString& strName)
#else   // MS2_GMS2
template <class T> MS2Ptr<T> AScript::FUN_140be23c0(const CString& strName)
#endif  // !MS2_GMS2
{
    Scaleform::GFx::Value v = GetMember(strName);
    if (v.IsObject())
        return MS2AsMaker<T>::template Make<T>(v, m_nMovieId, 0);
    return 0;
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_140fafed0
template <class T> MS2Ptr<T> AScript::FUN_140fafed0(const CString& strName)
{
    Scaleform::GFx::Value v = GetMember(strName);
    if (v.IsObject())
        return MS2AsMaker<T>::template Make<T>(v, m_nMovieId, 0);
    return 0;
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_140e159f0
template <class T> MS2Ptr<T> AScript::FUN_140e159f0(const CString& strName)
{
    Scaleform::GFx::Value v = GetMember(strName);
    if (v.IsObject())
        return MS2AsMaker<T>::template Make<T>(v, m_nMovieId, 0);
    return 0;
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_1409b4560
inline MS2Ptr<ASMovieClip> AScript::FUN_1409b4560(const CString& strName)
{
    Scaleform::GFx::Value v = GetMember(strName);
    if (v.IsObject())
        return MS2AsMaker<ASMovieClip>::Own(v, m_nMovieId);
    return 0;
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_1409b4620
inline MS2Ptr<ASTextField> AScript::FUN_1409b4620(const CString& strName)
{
    Scaleform::GFx::Value v = GetMember(strName);
    if (v.IsObject())
        return MS2AsMaker<ASTextField>::Own(v, m_nMovieId);
    return 0;
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__GetDropdownMenu
inline MS2Ptr<ASDropdownMenu> AScript::GetDropdownMenu(const CString& strName)
{
    Scaleform::GFx::Value v = GetMember(strName);
    if (v.IsObject())
        return MS2AsMaker<ASDropdownMenu>::Own(v, m_nMovieId);
    return 0;
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I141931d80
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, unsigned int a1, unsigned int a2, unsigned int a3)
{
    ASArgList args;
    args.resize(3);
    SetUInt(&args[0], a1);
    SetUInt(&args[1], a2);
    SetUInt(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__SetMemberUInt
inline void AScript::SetMemberUInt(const char* szName, unsigned int n)
{
    ASData data;
    data.AddUInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_1409c0dc0
inline void AScript::FUN_1409c0dc0(const char* szName, const char* szValue)
{
    ASData data;
    data.AddString(szValue);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_1409adbe0
inline void AScript::FUN_1409adbe0(const char* szName, Scaleform::GFx::Value v)
{
    ASData data;
    data.AddValue(v);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_1409c0e60
inline void AScript::FUN_1409c0e60(const char* szName, const wchar_t* szValue)
{
    ASData data;
    data.AddWString(szValue);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_1409c48f0
inline void AScript::FUN_1409c48f0(const char* szName, short n)
{
    ASData data;
    data.AddInt((unsigned short)n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__SetMemberFloat
inline void AScript::SetMemberFloat(const char* szName, float f)
{
    ASData data;
    data.AddFloat(f);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_1409eb270
inline void AScript::FUN_1409eb270(const char* szName, const ASObj& obj)
{
    ASData data;
    data.AddObj(obj);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_1409adc90
inline void AScript::FUN_1409adc90(const char* szName, int n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_1422bb8f0
extern Scaleform::GFx::Value DAT_143b0ae18;
inline Scaleform::GFx::Value AScript::FUN_1422bb8f0(const char* szMethod, ASArgList& args)
{
    Scaleform::GFx::Value result;
    if (!m_value.Invoke(szMethod, &result, &args[0], reinterpret_cast<const std::vector<Scaleform::GFx::Value>&>(args).size()))
        return DAT_143b0ae18;
    return result;
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__ctor
Scaleform::GFx::Movie* GetMovie(int nMovieId);
inline AScript::AScript(int nMovieId)
    : m_nMovieId(nMovieId)
{
    if (Scaleform::GFx::Movie* pMovie = GetMovie(m_nMovieId))
        pMovie->CreateObject(&m_value);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_1409c1180
inline void AScript::FUN_1409c1180(const char* szName, __int64 n)
{
    ASData data;
    data.AddInt64(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_FUN_1422bcea0
inline void FUN_1422bcea0(Scaleform::GFx::Value* pValue, const wchar_t* sz)
{
    pValue->SetStringW(sz);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__GetValue
inline Scaleform::GFx::Value& AScript::GetValue()
{
    return m_value;
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_1422bb890
inline Scaleform::GFx::Value& AScript::FUN_1422bb890()
{
    return GetValue();
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_140e262c0
void SetString(Scaleform::GFx::Value*,const char*);
inline Scaleform::GFx::Value AScript::FUN_140e262c0(const char* method,const char* arg) {
 ASArgList args;
 args.resize(1);
 SetString(&args[0],arg);
 return FUN_1422bb8f0(method,args);
}
#endif
#ifndef MS2_GMS2_SKIP_FUN_1422bccb0
inline void FUN_1422bccb0(Scaleform::GFx::Value* pValue, int n)
{
    pValue->SetInt(n);
}
#endif
#endif  // MS2_GMS2

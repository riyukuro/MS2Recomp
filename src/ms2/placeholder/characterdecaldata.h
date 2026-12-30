// characterdecaldata.h - PLACEHOLDER for CharacterDecalData (RTTI .?AVCharacterDecalData@@, 0x48 bytes), the decal
// block of an item model slot of type 3. NOT an original header. Ctor 0x1401e4000, XML reader 0x1401e4090, dtor
// 0x1401e4e40 and ??_G 0x1401e4ed0 are in ?\characterdecaldata.cpp. The size is the `operator new(0x48)` of
// commonfiles\itemdatastruct.cpp (ItemModelData reader 0x14054af00); the layout is the ctor's.
#pragma once
#include <afx.h>
#include <vector>
#include "ms2/ms2layout.h"
#include "ms2/placeholder/ascript.h"
#include "ms2/placeholder/cptred.h"
#include "ms2/placeholder/itemcustom.h"

#ifdef MS2_GMS2
#include "ms2/placeholder/citemdata.h"      // ModelDecalCustom, ModelFloatList
#endif  // MS2_GMS2

class TiXmlElement;    // game TinyXML element

class CharacterDecalData : public CPtred
{
public:
    CharacterDecalData();                           // 0x1401e4000
#ifndef MS2_GMS2
    virtual ~CharacterDecalData() = default;        // 0x1401e4e40 (implicit: no vptr store; pinned)
#else   // MS2_GMS2
    virtual ~CharacterDecalData() { }
#endif  // !MS2_GMS2
    void Read(TiXmlElement* pElem);       // XML read
#ifndef MS2_GMS2
    std::vector<MS2Ptr<ItemCustom> >* GetCustoms();      // &customs
#else   // MS2_GMS2
    ATL::CAtlArray<ModelDecalCustom>* GetCustoms();      // &customs
#endif  // !MS2_GMS2
    // Inline COMDAT 0x140d38880 (emitted by ?\itemloadinfo.cpp): the texture path.
    const CString& GetTexture() const { return unknown18; }
    CString unknown18;              // +0x18

#ifdef MS2_GMS2
    CString controlTexture;         // +0x20
#endif  // MS2_GMS2
    float unknown20;                // +0x20
    float unknown24;                // +0x24
    float unknown28;                // +0x28
    float unknown2c;                // +0x2c (default 1.0)

#ifdef MS2_GMS2
    bool translation;               // +0x38 which values <customize> lets the player change
    bool rotation;                  // +0x39
    bool scale;                     // +0x3a
    ModelFloatList scales;          // +0x40
    float GetX() const { return unknown20; }
    float GetY() const { return unknown24; }
    float GetAngle() const { return unknown28; }
    float GetScale() const { return unknown2c; }
#endif  // MS2_GMS2
#ifndef MS2_GMS2
    std::vector<MS2Ptr<ItemCustom> > customs;   // +0x30 <custom> children
#else   // MS2_GMS2
    ATL::CAtlArray<ModelDecalCustom> customs;   // +0x70 <custom> children
#endif  // !MS2_GMS2
};
#ifndef MS2_GMS2
MS2_CHECK_SIZE(CharacterDecalData, 0x48);
#endif  // !MS2_GMS2

#ifdef MS2_GMS2
MS2_GMS2_CHECK_SIZE(CharacterDecalData, 0x90);
MS2Ptr<CharacterDecalData> GetItemDecalData(unsigned nItemId);   // 0x1401f5680 the decal of an item, read on demand
#endif  // MS2_GMS2

#ifdef MS2_GMS2
// GMS2 build (/O2): the image has these inlined in other units. A unit that defines one itself gets the SKIP macro (gmatch.py).
#ifndef MS2_GMS2_SKIP_CharacterDecalData__GetCustoms
inline ATL::CAtlArray<ModelDecalCustom>* CharacterDecalData::GetCustoms()
{
    return &customs;
}
#endif
#endif  // MS2_GMS2

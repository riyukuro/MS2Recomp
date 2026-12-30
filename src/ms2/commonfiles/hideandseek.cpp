// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). HideAndSeek::Info / ObjectData and the riding object table:
// see hideandseek.h. Also holds the template glue of std::map<int, std::vector<int>> (the table).
// MS2-UNIT: ?\hideandseek.cpp
// MS2-RANGE: 0x1400b8ec0-0x1400b9090 .text$di
// MS2-RANGE: 0x14050a120-0x14050d4c0 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$?0AEAIAEAV?$vector@HV?$allocator@H@std@@@std@@$0A@@?$pair@IV?$vector@HV?$allocator@H@std@@@std@@@std@@QEAA@AEAIAEAV?$vector@HV?$allocator@H@std@@@1@@Z 0x14050ab30 ; unique
// MS2-PIN: ??$?0V?$allocator@H@std@@$$V@?$_Compressed_pair@V?$allocator@H@std@@V?$_Vector_val@U?$_Simple_types@H@std@@@2@$00@std@@QEAA@U_One_then_variadic_args_t@1@$$QEAV?$allocator@H@1@@Z 0x14050acc0 ; unique
// MS2-PIN: ??$?0V?$allocator@H@std@@X@?$_Vector_alloc@U?$_Vec_base_types@HV?$allocator@H@std@@@std@@@std@@QEAA@$$QEAV?$allocator@H@1@@Z 0x14050ad00 ; unique
// MS2-PIN: ??$forward@V?$allocator@H@std@@@std@@YA$$QEAV?$allocator@H@0@AEAV10@@Z 0x14050b870 ; prop
// MS2-PIN: ??0?$vector@HV?$allocator@H@std@@@std@@QEAA@$$QEAV01@@Z 0x14050ba90 ; unique
// MS2-PIN: ??0?$vector@HV?$allocator@H@std@@@std@@QEAA@AEBV01@@Z 0x14050bb10 ; unique
// MS2-PIN: ??1?$pair@$$CBIV?$vector@HV?$allocator@H@std@@@std@@@std@@QEAA@XZ 0x14050bc60 ; unique
// MS2-PIN: ??1?$pair@IV?$vector@HV?$allocator@H@std@@@std@@@std@@QEAA@XZ 0x14050bc80 ; prop
// MS2-PIN: ?_Get_first@?$_Compressed_pair@U?$less@I@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$vector@HV?$allocator@H@std@@@std@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$vector@HV?$allocator@H@std@@@std@@@std@@@std@@@2@$00@2@$00@std@@QEAAAEAU?$less@I@2@XZ 0x14050c9c0 ; unique
// MS2-PIN: ?_Get_first@?$_Compressed_pair@U?$less@I@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$vector@HV?$allocator@H@std@@@std@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$vector@HV?$allocator@H@std@@@std@@@std@@@std@@@2@$00@2@$00@std@@QEBAAEBU?$less@I@2@XZ 0x14050c9d0 ; unique
// MS2-PIN: ?_Move_from@?$vector@HV?$allocator@H@std@@@std@@AEAAX$$QEAV12@U?$integral_constant@_N$00@2@@Z 0x14050cc80 ; unique
// MS2-PIN: ?_Swap_all@?$_Vector_alloc@U?$_Vec_base_types@HV?$allocator@H@std@@@std@@@std@@QEAAXAEAV12@@Z 0x14050ce80 ; unique
// MS2-PINS-END tplpin
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "hideandseek.h"
#include "ms2/commonfiles/stream.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/clockcriticalsection.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/ms2recover.h"
#include <map>
#include "hook/ms2hook.h"
#include "ms2/commonfiles/filesystem.h"

#ifdef MS2_GMS2
// The assignment as a call.
template <class T> __declspec(noinline) std::vector<T>& AssignCalled(std::vector<T>& to, const std::vector<T>& from) { return to = from; }
#endif  // MS2_GMS2

// ---- unit-local views of exe objects ----

CString GetXmlPath(const CString& strDir, const CString& strFile);   // Table/<file>
bool IsElementAvailable(struct Unk_XmlElement*);   // C3: was IsElementAvailable
int XmlGetAttr(class TiXmlElement*, char const*, unsigned int&);   // C3: was FUN_140873220
// (0x1401783d0 is XmlSplitImpl<unsigned>(const CString&, std::vector<unsigned>&, const char*), placeholder/xmlattr.h)
__int64 GetNextExp(unsigned short nRule);                            // the rule's limit
struct Unk_RegMarker {};

// ---- dynamic initializers (.text$di) ----

// @0x1400b8ec0
static std::map<unsigned, std::vector<int /*GMS2 unsigned*/> > s_ridingTable;

// @0x1400b8ef0
static CLockCriticalSection s_lock;

// @0x1400b8f20
static CString s_shopSort[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};

// @0x1400b8fe0
static CString s_skill("skill");

// @0x1400b9010
static CString s_stun("stun");

class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};
#ifndef MS2_HOOK_DLL
// @0x1400b9040
#include "ms2/placeholder/unk_1402a9d70.h"
class TiXmlElement;
#include "ms2/placeholder/tixmlelement.h"   // C3: was a local TiXml view; the shared reduced view has the same names
//
//
//
//
static Unk_1402a9d70 s_marker(17, 0.75f, 0.25f, 2.25f, 10);   // atexit thunk FUN_142c9aa30
#endif

// @0x14050a120
HideAndSeek::Info::Info()
{
    m_18 = false;
    m_19 = false;
    m_1a = false;
    m_20 = 0;
    m_28 = 0;
    m_2c = 0;
    m_30 = 0;
}

// @0x14050a1a0
HideAndSeek::Info::~Info()
{
    FUN_14050a1f0();
}

// @0x14050a1f0
void HideAndSeek::Info::FUN_14050a1f0()
{
    m_18 = false;
    m_19 = false;
    m_1a = false;
    m_20 = 0;
    m_28 = 0;
    m_2c = 0;
    m_30 = 0;
}

// @0x14050a250
void HideAndSeek::Info::FUN_14050a250(COutputStream& out)
{
    out.WriteBool(m_18);
    out.WriteBool(m_19);
    out.WriteBool(m_1a);
    out.WriteInt64(m_20);
    out.WriteInt32(m_28);
    out.WriteUInt8((unsigned char)m_2c);
    if (m_2c == 1)
        out.WriteInt32(m_30);
}

// @0x14050a320
void HideAndSeek::Info::FUN_14050a320(CInPacket& in)
{
    m_18 = in.ReadBool();
    m_19 = in.ReadBool();
    m_1a = in.ReadBool();
    m_20 = in.ReadInt64();
    m_28 = in.ReadInt32();
    m_2c = in.ReadUInt8();
    if (m_2c == 1)
        m_30 = in.ReadInt32();
}

// @0x14050a490
bool HideAndSeek::Info::FUN_14050a490() { return m_18; }

// @0x14050a4d0
bool HideAndSeek::Info::FUN_14050a4d0() { return m_19; }

// @0x14050a510
bool HideAndSeek::Info::FUN_14050a510() { return m_1a; }

// @0x14050a530
void HideAndSeek::Info::FUN_14050a530(__int64 nAdd, unsigned short nRule)
{
    __int64 n = nAdd;
    __int64 nLimit = GetNextExp(nRule);
    if (n > nLimit)
        n = nLimit;
    m_20 += n;
}

// @0x14050a5a0
void HideAndSeek::Info::FUN_14050a5a0(__int64 nValue, unsigned short nRule)
{
    __int64 n = nValue;
    __int64 nLimit = GetNextExp(nRule);
    if (n > nLimit)
        n = nLimit;
    m_20 = n;
}

// @0x14050a600
__int64 HideAndSeek::Info::FUN_14050a600() { return m_20; }

// @0x14050a620
void HideAndSeek::Info::FUN_14050a620() { m_28 = m_28 + 1; }

// @0x14050a660
int HideAndSeek::Info::FUN_14050a660() { return m_28; }

// @0x14050a6a0
int HideAndSeek::Info::FUN_14050a6a0() { return m_2c; }

// @0x14050a6e0
int HideAndSeek::Info::FUN_14050a6e0() { return m_30; }

// @0x14050a700
HideAndSeek::ObjectData::ObjectData()
{
}

// @0x14050a740
HideAndSeek::ObjectData::~ObjectData()
{
}

// @0x14050a770
void HideAndSeek::GetRidingObjects(unsigned nMapCode, std::vector<int /*GMS2 unsigned*/>& out)
{
    if (Unk_LockGuard guard = s_lock) {} else
    {
        if (s_ridingTable.empty())
            LoadHideAndSeek();
        std::map<unsigned, std::vector<int /*GMS2 unsigned*/> >::iterator it = s_ridingTable.find(nMapCode);
        if (it != s_ridingTable.end())
#ifndef MS2_GMS2
            out = it->second;
#else   // MS2_GMS2
            AssignCalled(out, it->second);
#endif  // !MS2_GMS2
    }
}

#ifndef MS2_HOOK_DLL
// @0x14050a830
void HideAndSeek::LoadHideAndSeek()
{
    CString strPath = GetXmlPath("Table/Server", "hideAndSeek.xml");
#ifndef MS2_GMS2
    if (Unk_LockGuard guard = s_lock) {} else
#else   // MS2_GMS2
    if (Unk_LockGuard guard = s_lock)
    {
        __assume(0);
    }
    else
#endif  // !MS2_GMS2
    {
        s_ridingTable.clear();
    }
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
        return;
    Unk_XmlNode* pRoot = reinterpret_cast<Unk_XmlNode*>(&doc)->FirstChild("ms2");
    if (pRoot == 0)
        return;
    for (Unk_XmlNode* pNode = pRoot->FirstChild("field"); pNode != 0; pNode = pNode->NextSibling("field"))
    {
        if (IsElementAvailable((struct Unk_XmlElement*)(pNode)) == 0)
            continue;
        unsigned nMapCode = 0;
        XmlGetAttr((class TiXmlElement*)(pNode), "mapCode", nMapCode);
        std::vector<int /*GMS2 unsigned*/> objects;
        CString strObjects(((class TiXmlElement*)(pNode))->Attribute("ridingObject"));
        XmlSplitImpl<unsigned>(strObjects, reinterpret_cast<std::vector<unsigned>&>(objects), ",");
#ifndef MS2_GMS2
        if (Unk_LockGuard guard = s_lock) {} else
#else   // MS2_GMS2
        if (Unk_LockGuard guard = s_lock)
        {
            __assume(0);
        }
        else
#endif  // !MS2_GMS2
        {
            if (nMapCode > 0)
                s_ridingTable.insert(std::pair<unsigned, std::vector<int /*GMS2 unsigned*/> >(nMapCode, objects));
        }
    }
}
#endif

MS2_EMIT_CRT_MEMMOVE_S();
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142c9a980-0x142c9aa30 .text$yd
// Atexit thunks of this unit's statics (gap2 yd sweep, yd2).
// MS2-RANGE: 0x142c9aa30-0x142c9aa50 .text$yd

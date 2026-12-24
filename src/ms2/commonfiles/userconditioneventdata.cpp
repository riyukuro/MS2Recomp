// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CUserConditionEventData: the user condition event table
// (userConditionEvent.xml) and the id -> event map (ATL::CRBMap<int, MS2Ptr<CUserConditionEventData>>).
// MS2-UNIT: ?\userconditioneventdata.cpp
// MS2-RANGE: 0x1408d24c0-0x1408d4f60 .text$mn
// MS2-RANGE: 0x1400be110-0x1400be260 .text$di
// MS2-PIN: ??_7CUserConditionEventData@@6B?$CValidData@VCUserConditionEventData@@@@@ 0x142da3488
//
// File name assumed (the class name; the exe has no assert path for it).
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\commonfiles\\userconditioneventdata.cpp"    // assumed
#define MS2_UCE_XML_ERR L"xml \xd615\xc2dd\xc774 \xc798\xbabb \xb418\xc5c8\xc2b5\xb2c8\xb2e4[<ms2> {0}]"

#include "ms2/placeholder/ms2stdafx.h"
#include "userconditioneventdata.h"
#include "ms2/commonfiles/logstring.h"
#include "ms2/placeholder/cconditioncommon.h"
#include "ms2/placeholder/clockcriticalsection.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "ms2/commonfiles/citemoptiontable.h"
#include "ms2/commonfiles/filesystem.h"
CString Unk_ReadString(class Unk_XmlNode*, char const*, CString);   // C3: was FUN_14015f710
class CLogString* GetLogString();   // C3: was CLogString::GetInstance
int XmlGetAttr(class TiXmlElement*, char const*, int&);   // C3: was FUN_1408731e0
int XmlGetAttr(class TiXmlElement*, char const*, __int64&);   // C3: was FUN_1408732e0
class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};
int XmlGetAttr(class TiXmlElement*, char const*, unsigned int&);   // C3: was FUN_140873220

typedef ATL::CRBMap<int, CUserConditionEventData::Ptr> Unk_UceMap;

#ifdef MS2_GMS2
// MS2_GMS2_LIB noinline ATL::CRBTree<int, MS2Ptr<CUserConditionEventData> >::Find
// MS2_GMS2_LIB noinline ATL::CRBTree<int, MS2Ptr<CUserConditionEventData> >::RemoveAll
#endif  // MS2_GMS2

// ---- unrecovered helpers ----

CString GetXmlPath(const CString& strDir, const CString& strFile);       // Table/<file>
CString ToCString(const char* pszName, int nFlags);         // undecorated class name
   // the item exists
class Unk_140166430* GetItemOptionTable();   // C3: was GetItemOptionTable
extern CLockCriticalSection g_cacheLock;                        // 0x143aac550
extern int DAT_1439ed00c;
unsigned char FUN_1401d1320(CCacheData* p);                     // file changed since load
int Unk_ReadRank(class Unk_XmlNode*, char const*, int*);   // C3: was FUN_14015f500

#ifndef MS2_HOOK_DLL
bool CUserConditionEventData::s_bInit;
#endif

// The id -> event map. The exe constructs it in a dynamic initializer (.text$di), then the shared name tables.
static Unk_UceMap s_events(10);
static CString s_strSortTypeNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill = "skill";
static CString s_strStun = "stun";

// The log call with one string argument (FMT_VARIADIC wrapper over CLogString::FUN_1406530d0).
// @0x1408d3210
template <class T> inline void Unk_UceLog(CLogString* log, int level, int category, const wchar_t* format, const T& first)
{
    const fmt::internal::ArgArray<1>::Type args = {fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(first)};
    log->FUN_1406530d0(level, category, format, fmt::ArgList(fmt::internal::make_type(first), args));
}

// @0x1408d3470
Unk_UceAttachment::Unk_UceAttachment()
    : m_nJob(0), m_nItemId(0), m_nItemRank(1), m_nItemCount(0), m_pad_10(0)
{
}

// @0x1408d3550
Unk_UceMail::Unk_UceMail()
    : m_nUseMail(0), m_nContext(0), m_nMeso(0), m_nMerat(0)
{
}

// @0x1408d35b0
Unk_UceNotify::Unk_UceNotify()
    : m_nUseNotify(0), m_nPreview(0)
{
}

// @0x1408d24c0
CUserConditionEventData::CUserConditionEventData()
    : m_spCondition(new CConditionCommonData)
{
    m_nId = 0;
    m_nGameEventId = 0;
}

// @0x1408d25b0
CUserConditionEventData::~CUserConditionEventData()
{
}

// Reads the table; every <event> becomes a row of the map.
#ifndef MS2_HOOK_DLL
// @0x1408d2640
void CUserConditionEventData::Load()
{
    TiXmlDocument doc;
    CString strPath = GetXmlPath("Table", "userConditionEvent.xml");
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
        return;
    TiXmlElement* pRoot = ((class TiXmlElement*)reinterpret_cast<Unk_XmlNode*>(&doc)->FirstChild("ms2"));
    if (pRoot == 0)
    {
        Unk_UceLog(GetLogString(), 1, 0x13, MS2_UCE_XML_ERR, "userConditionEvent.xml");
        return;
    }
    for (TiXmlElement* pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("event")); pNode != 0; pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pNode))->NextSibling("event")))
    {
        Ptr spData(new CUserConditionEventData);
        spData->SetPath(CString(strPath));
        XmlGetAttr((class TiXmlElement*)(pNode), "id", reinterpret_cast<int&>(spData->m_nId));
        XmlGetAttr((class TiXmlElement*)(pNode), "gameEventID", reinterpret_cast<int&>(spData->m_nGameEventId));
        CString strInfo;
        strInfo.Format("eventID=%u gameEventID=%u", (unsigned)spData->m_nId, (unsigned)spData->m_nGameEventId);
        TiXmlElement* pCondition = ((class TiXmlElement*)((class Unk_XmlNode*)(pNode))->FirstChild("condition"));
        if (pCondition != 0)
        {
            if (((class CConditionCommonData*)(class CConditionCommonData*)(spData->m_spCondition.get()))->Load((class Unk_ConditionXml*)(pCondition), L"UserConditionEvent", spData->m_nId) == 0)
                continue;
        }
        TiXmlElement* pNotify = ((class TiXmlElement*)((class Unk_XmlNode*)(pNode))->FirstChild("notify"));
        if (pNotify != 0)
        {
            XmlGetAttr((class TiXmlElement*)(pNotify), "preview", reinterpret_cast<int&>(spData->m_notify.m_nPreview));
            XmlGetAttr((class TiXmlElement*)(pNotify), "useNotify", reinterpret_cast<int&>(spData->m_notify.m_nUseNotify));
            spData->m_notify.m_strDescKey = Unk_ReadString((class Unk_XmlNode*)(pNotify), "descKey", "");
            spData->m_notify.m_strDescArg = Unk_ReadString((class Unk_XmlNode*)(pNotify), "descArg", "");
            for (TiXmlElement* pAttach = ((class TiXmlElement*)((class Unk_XmlNode*)(pNotify))->FirstChild("attachment")); pAttach != 0; pAttach = ((class TiXmlElement*)((class Unk_XmlNode*)(pAttach))->NextSibling("attachment")))
            {
                Unk_UceAttachment attach;
                XmlGetAttr((class TiXmlElement*)(pAttach), "job", reinterpret_cast<int&>(attach.m_nJob));
                XmlGetAttr((class TiXmlElement*)(pAttach), "itemID", attach.m_nItemId);
                Unk_ReadRank((class Unk_XmlNode*)(pAttach), "itemRank", &attach.m_nItemRank);
                XmlGetAttr((class TiXmlElement*)(pAttach), "itemCount", attach.m_nItemCount);
                if (((class CItemOptionTable*)GetItemOptionTable())->FUN_1405f5e90(attach.m_nItemId, attach.m_nItemRank, "systemMail.xml", CString(strInfo)) != 0)
                    spData->m_notify.m_attachments.Add(attach);
            }
        }
        TiXmlElement* pMail = ((class TiXmlElement*)((class Unk_XmlNode*)(pNode))->FirstChild("mail"));
        if (pMail != 0)
        {
            XmlGetAttr((class TiXmlElement*)(pMail), "context", reinterpret_cast<int&>(spData->m_mail.m_nContext));
            XmlGetAttr((class TiXmlElement*)(pMail), "useMail", reinterpret_cast<int&>(spData->m_mail.m_nUseMail));
            XmlGetAttr((class TiXmlElement*)(pMail), "meso", reinterpret_cast<__int64&>(spData->m_mail.m_nMeso));
            XmlGetAttr((class TiXmlElement*)(pMail), "merat", reinterpret_cast<__int64&>(spData->m_mail.m_nMerat));
            for (TiXmlElement* pAttach = ((class TiXmlElement*)((class Unk_XmlNode*)(pMail))->FirstChild("attachment")); pAttach != 0; pAttach = ((class TiXmlElement*)((class Unk_XmlNode*)(pAttach))->NextSibling("attachment")))
            {
                Unk_UceAttachment attach;
                XmlGetAttr((class TiXmlElement*)(pAttach), "job", reinterpret_cast<int&>(attach.m_nJob));
                XmlGetAttr((class TiXmlElement*)(pAttach), "itemID", attach.m_nItemId);
                Unk_ReadRank((class Unk_XmlNode*)(pAttach), "itemRank", &attach.m_nItemRank);
                XmlGetAttr((class TiXmlElement*)(pAttach), "itemCount", attach.m_nItemCount);
                if (((class CItemOptionTable*)GetItemOptionTable())->FUN_1405f5e90(attach.m_nItemId, attach.m_nItemRank, "systemMail.xml", CString(strInfo)) != 0)
                    spData->m_mail.m_attachments.Add(attach);
            }
        }
        if (Unk_LockGuard guard = g_cacheLock)
        {
        }
        else
        {
            s_events.SetAt(spData->m_nId, spData);
        }
    }
    SetInit(true);
}
#endif

// @0x1408d2fc0
void CUserConditionEventData::GetAllEvents(ATL::CAtlArray<Ptr>& out)
{
    CheckInit();
    if (Unk_LockGuard guard = g_cacheLock)
    {
    }
    else
    {
        for (POSITION pos = s_events.GetHeadPosition(); pos != 0; s_events.GetNext(pos))
        {
            int nKey = s_events.GetKeyAt(pos);
            out.Add(GetEvent(nKey));
        }
    }
}

#ifndef MS2_HOOK_DLL
// @0x1408d3090
CUserConditionEventData::Ptr CUserConditionEventData::GetEvent(int nId)
{
    CheckInit();
    if (nId == 0)
        return Ptr(0);
    Ptr spData(0);
    if (Unk_LockGuard guard = g_cacheLock)
    {
    }
    else
    {
        if (DAT_1439ed00c != 0 && s_events.Lookup(nId, spData) && !FUN_1401d1320(spData.get()))
            return spData;
        s_events.RemoveAll();
        Load();
        if (Unk_LockGuard guard2 = g_cacheLock)
        {
        }
        else
        {
            s_events.Lookup(nId, spData);
        }
    }
    return spData;
}
#endif

#ifndef MS2_GMS2
// @0x1408d3a70
void CUserConditionEventData::CheckInit()
{
    if (!s_bInit)
    {
        CString msg;
        msg.Format("%s is not initialized", (const char*)ToCString(typeid(CUserConditionEventData).name(), 0));
        MessageBoxA(0, msg, "Error", 0);
    }
}
#endif  // !MS2_GMS2

// @0x1408d4d30
void CUserConditionEventData::SetInit(bool b)
{
    s_bInit = b;
}

MS2_EMIT_CRT_MEMMOVE_S();
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142c9ca40-0x142c9cad0 .text$yd

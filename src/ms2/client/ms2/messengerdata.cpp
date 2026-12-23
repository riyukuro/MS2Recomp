// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). MessengerData / GroupMessengerData: see messengerdata.h.
// MS2-UNIT: ?\messengerdata.cpp
// MS2-RANGE: 0x141480c70-0x141484920 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PINS-END tplpin
// MS2-GUESS-LOOKALIKES
//
// File name assumed (the exe has no assert path for it).
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\messengerdata.cpp"    // assumed

#include "ms2/placeholder/ms2stdafx.h"
#include <atlcoll.h>
#include "messengerdata.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/uimessenger.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/commonfiles/jobtable.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/commonfiles/userproxy.h"
#include "ms2/commonfiles/guilddef_1.h"
#include "ms2/client/ms2/buddymanager.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/placeholder/cpartymember.h"
#include "ms2/client/ms2/groupchatmanager.h"

#ifdef MS2_GMS2
#include "ms2/placeholder/gfxmanager.h"
#endif  // MS2_GMS2
int XmlGetAttr(class TiXmlElement*, char const*, int&);   // C3: was FUN_1408731e0
int XmlGetAttr(class TiXmlElement*, char const*, CStringW&);   // C3: was FUN_140873420
class TiXmlElement* XmlChild(class TiXmlElement*, char const*, bool);
void XmlSetAttr(class TiXmlElement*, char const*, int);
void XmlSetAttr(class TiXmlElement*, char const*, const CStringW&);

// ---- out-of-unit callees (names describe uses) ----

// An XML element (the messenger settings file): children by name, int / string attributes.
class Unk_MdXml
{
public:
};

// The client feature switches: 0x56 = club chat, 0x93 = dungeon help.
class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410

// The chat window's name service (+0x48 of the state).

// The state behind the messenger: the current chat name and the names tried in turn.
struct Unk_MdNames
{
    Unk_MdNames();                                                          // 0x141482990
    CStringW m_strCurrent;                                                  // +0x00
    ATL::CAtlList<CStringW> m_names;                                        // +0x08
    CStringW GetCurrentName();                                               // 0x1414829e0 the current name (picks one when none)
    CStringW GetValidName();                                               // 0x141482a50 the first valid name of the list
    void Clear();                                                   // 0x141482b70 forget everything
    void SelectNextName();                                                   // 0x141482bb0 take the next name
    void FUN_141482c80(CStringW strName);                                   // 0x141482c80 make a name current
    void RemoveName(CStringW strName);                                   // 0x141482d30 drop a name
};
struct Unk_MdState
{
    Unk_MdState();                                                          // 0x141482df0
    void FUN_141482e50();                                                   // 0x141482e50
    Unk_MdNames m_names;                                                    // +0x00
    int m_n38;                                                              // +0x38
    void* m_p40;                                                            // +0x40
    UIMessengerBrowser* m_pChat;                                            // +0x48
    void* m_p50;                                                            // +0x50
};
MS2_CHECK_SIZE(Unk_MdState, 0x58);

// The 1439f7cbc "global" switch (all tabs share one screen look) and the shared look. External: uitalkpanelsettingdialog
// sets it as DAT_1439f7cbc (tools/fullexe/alias-manual.tsv).
int s_nGlobal = 1;                                                          // 0x1439f7cbc
extern MessengerData::ScreenSetting DAT_143adda48;                          // 0x143adda48 (its ??__E 0x1400f7dd0 is in unit_1400f7d50)

// A player of the world: the name and the level-ish ushort sit in vftable slots 77 / 78 (MS2: slots proven from the callers).
class Unk_MdPlayer
{
public:
    virtual ~Unk_MdPlayer();                                                // vfunc_0
    virtual void vfunc_1();
    virtual void vfunc_2();
    virtual void vfunc_3();
    virtual void vfunc_4();
    virtual void vfunc_5();
    virtual void vfunc_6();
    virtual void vfunc_7();
    virtual void vfunc_8();
    virtual void vfunc_9();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual void vfunc_45();
    virtual void vfunc_46();
    virtual void vfunc_47();
    virtual void vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50();
    virtual void vfunc_51();
    virtual void vfunc_52();
    virtual void vfunc_53();
    virtual void vfunc_54();
    virtual void vfunc_55();
    virtual void vfunc_56();
    virtual void vfunc_57();
    virtual void vfunc_58();
    virtual void vfunc_59();
    virtual void vfunc_60();
    virtual void vfunc_61();
    virtual void vfunc_62();
    virtual void vfunc_63();
    virtual void vfunc_64();
    virtual void vfunc_65();
    virtual void vfunc_66();
    virtual void vfunc_67();
    virtual void vfunc_68();
    virtual void vfunc_69();
    virtual void vfunc_70();
    virtual void vfunc_71();
    virtual void vfunc_72();
    virtual void vfunc_73();
    virtual void vfunc_74();
    virtual void vfunc_75();
    virtual void vfunc_76();
    virtual CStringW vfunc_77();
    virtual unsigned short vfunc_78();
};
class Unk_MdPlayers { public: };

// Source records of the chat entries (partial layouts: only what the entry builders read).
class Unk_MdName { };   // a name box (an Unk_UserProxy view)
class Unk_MdSrcA : public CBuddy { };
class Unk_MdSrcB
{
public:
    unsigned char m_pad_00[0x28];
    Unk_MdName m_name;                                                      // +0x28
    __int64 m_nId;                                                          // +0x30
    unsigned char m_pad_38[0x24];
    unsigned short m_nLevel;                                                // +0x5c
    unsigned char m_pad_5e[0xa];
    int m_nJob;                                                             // +0x68
};
class Unk_MdNameC { };   // the other name box (an Unk_GuildMemberData view)
class Unk_MdSrcC
{
public:
    unsigned char m_pad_00[0x20];
    Unk_MdNameC m_name;                                                     // +0x20
    __int64 m_nId;                                                          // +0x28
    unsigned char m_pad_30[4];
    int m_nClass;                                                           // +0x34
    unsigned char m_pad_38[4];
    unsigned short m_nLevel;                                                // +0x3c
    unsigned char m_pad_3e[0x11a /*GMS2 0x112*/];
    int m_nState;                                                           // +0x158
};
class Unk_MdSrcD
{
public:
    unsigned char m_pad_00[0x18];
    Unk_MdName m_name;                                                      // +0x18
    __int64 m_nId;                                                          // +0x20
    unsigned char m_pad_28[0x24];
    unsigned short m_nLevel;                                                // +0x4c
    unsigned char m_pad_4e[0xa];
    int m_nJob;                                                             // +0x58
};
  // text by kind and id
class Unk_MdClassTable { public: };
CString FUN_141028be0(__int64 nId, const CString& strName, int bNoDownload, CString strUrl);   // the local file of an image
struct Unk_MdTime { unsigned short m_nTime; unsigned short m_pad; };
template <class A, class B> CStringW FormatStringId(int nId, const A& a, const B& b);
template <class A, class B> CStringW FUN_14028dee0(int nId, const A& a, const B& b);

struct Unk_MdEntry
{
    Unk_MdEntry();                                                          // 0x141482fb0
    Unk_MdEntry(__int64 nId);                                               // 0x141483040
    Unk_MdEntry(Unk_MdSrcA& src);                                           // 0x141483300
    Unk_MdEntry(Unk_MdSrcB& src);                                           // 0x141483580
    Unk_MdEntry(Unk_MdSrcC& src);                                           // 0x141483830
    Unk_MdEntry(Unk_MdSrcD& src);                                           // 0x141483af0
    unsigned GetKind();                                               // 0x141483d80 the kind
    __int64 GetId();                                                // 0x141483da0 the sender id
    CStringW GetImage();                                               // 0x141483dc0 the image
    CStringW GetName();                                               // 0x141483e10 the name
    CStringW GetInfo();                                               // 0x141483e60 the info line
    unsigned m_nKind;                                                       // +0x00
    __int64 m_nId;                                                          // +0x08
    CStringW m_strImage;                                                    // +0x10
    CStringW m_strName;                                                     // +0x18
    CStringW m_strInfo;                                                     // +0x20
};
MS2_CHECK_SIZE(Unk_MdEntry, 0x28);

// The group chat registry: a room by kind, a member by name (counted handles 0x141381160 / 0x14137c280).
class Unk_MdMember { public: unsigned char m_pad[0x18]; Unk_MdName m_name; __int64 m_nOwner; };
class Unk_MdRooms;
Unk_MdRooms* GetGroupChatManager();

// @0x141480c70
MessengerData::NoticeSetting::NoticeSetting()
{
    m_nAll = 1; m_nUser = 1; m_nTrade = 1; m_nCommunity = 1; m_nFriend /*GMS2 m_nCommunity*/ = 1;
#ifndef MS2_GMS2
    m_nGuild = 1; m_nClub = 1; m_nParty = 1; m_nMentoring = 1; m_nEtc = 1;
#endif  // !MS2_GMS2
}

// @0x141480d00
int MessengerData::NoticeSetting::FUN_141480d00(Unk_MdXml* pXml)
{
    Unk_MdXml* pNotice = (Unk_MdXml*)XmlChild((class TiXmlElement*)(pXml), "Notice", true);
    if (pNotice != 0)
    {
    XmlGetAttr((class TiXmlElement*)(pNotice), "all", m_nAll);
    XmlGetAttr((class TiXmlElement*)(pNotice), "user", m_nUser);
    XmlGetAttr((class TiXmlElement*)(pNotice), "trade", m_nTrade);
    XmlGetAttr((class TiXmlElement*)(pNotice), "community", m_nCommunity);
#ifndef MS2_GMS2
    XmlGetAttr((class TiXmlElement*)(pNotice), "friend", m_nFriend);
    XmlGetAttr((class TiXmlElement*)(pNotice), "guild", m_nGuild);
    XmlGetAttr((class TiXmlElement*)(pNotice), "club", m_nClub);
    XmlGetAttr((class TiXmlElement*)(pNotice), "party", m_nParty);
    XmlGetAttr((class TiXmlElement*)(pNotice), "mentoring", m_nMentoring);
    XmlGetAttr((class TiXmlElement*)(pNotice), "etc", m_nEtc);
#endif  // !MS2_GMS2
    int nAll;
#ifndef MS2_GMS2
    if (m_nUser == 0 && m_nTrade == 0 && m_nCommunity == 0 && m_nFriend == 0 && m_nGuild == 0 && m_nClub == 0 && m_nParty == 0 && m_nMentoring == 0 && m_nEtc == 0)
#else   // MS2_GMS2
    if (m_nUser == 0 && m_nTrade == 0 && m_nCommunity == 0)
#endif  // !MS2_GMS2
        nAll = 0;
    else
        nAll = 1;
    m_nAll = nAll;
        return 1;
    }
    return 0;
}

// @0x141480ef0
int MessengerData::NoticeSetting::FUN_141480ef0(Unk_MdXml* pXml)
{
    Unk_MdXml* pNotice = (Unk_MdXml*)XmlChild((class TiXmlElement*)(pXml), "Notice", true);
    if (pNotice)
    {
        XmlSetAttr((class TiXmlElement*)(pNotice), "all", m_nAll);
        XmlSetAttr((class TiXmlElement*)(pNotice), "user", m_nUser);
        XmlSetAttr((class TiXmlElement*)(pNotice), "trade", m_nTrade);
        XmlSetAttr((class TiXmlElement*)(pNotice), "community", m_nCommunity);
#ifndef MS2_GMS2
        XmlSetAttr((class TiXmlElement*)(pNotice), "friend", m_nFriend);
        XmlSetAttr((class TiXmlElement*)(pNotice), "guild", m_nGuild);
        XmlSetAttr((class TiXmlElement*)(pNotice), "club", m_nClub);
        XmlSetAttr((class TiXmlElement*)(pNotice), "party", m_nParty);
        XmlSetAttr((class TiXmlElement*)(pNotice), "mentoring", m_nMentoring);
        XmlSetAttr((class TiXmlElement*)(pNotice), "etc", m_nEtc);
#endif  // !MS2_GMS2
        return 1;
    }
    return 0;
}

// @0x141481040
int MessengerData::NoticeSetting::FUN_141481040(int nType)
{
    if (nType >= 10 && nType <= 0x12 /*GMS2 0xc*/)
    {
        if (m_nAll == 0)
            return 1;
        if (nType == 10)
            return m_nUser == 0;
        if (nType == 0xb)
            return m_nCommunity == 0;
#ifndef MS2_GMS2
        if (nType == 0xc)
            return m_nFriend == 0;
        if (nType == 0xd)
            return m_nGuild == 0;
        if (nType == 0xe)
            return m_nParty == 0;
        if (nType == 0xf)
            return m_nClub == 0;
        if (nType == 0x10)
            return m_nMentoring == 0;
        if (nType == 0x11)
            return m_nEtc == 0;
#endif  // !MS2_GMS2
        if (nType == 0x12 /*GMS2 0xc*/)
            return m_nTrade == 0;
    }
    return 0;
}

// @0x141481210
MessengerData::SystemSetting::SystemSetting()
{
    m_nAll = 1; m_nEvent = 1; m_nNotice = 1;
}

// @0x141481250
int MessengerData::SystemSetting::FUN_141481250(Unk_MdXml* pXml)
{
    Unk_MdXml* pSystem = (Unk_MdXml*)XmlChild((class TiXmlElement*)(pXml), "System", true);
    if (pSystem != 0)
    {
    XmlGetAttr((class TiXmlElement*)(pSystem), "all", m_nAll);
    XmlGetAttr((class TiXmlElement*)(pSystem), "event", m_nEvent);
    XmlGetAttr((class TiXmlElement*)(pSystem), "notice", m_nNotice);
    int nAll;
    if (m_nEvent == 0 && m_nNotice == 0)
        nAll = 0;
    else
        nAll = 1;
    m_nAll = nAll;
        return 1;
    }
    return 0;
}

// @0x141481320
int MessengerData::SystemSetting::FUN_141481320(Unk_MdXml* pXml)
{
    Unk_MdXml* pSystem = (Unk_MdXml*)XmlChild((class TiXmlElement*)(pXml), "System", true);
    if (pSystem)
    {
        XmlSetAttr((class TiXmlElement*)(pSystem), "all", m_nAll);
        XmlSetAttr((class TiXmlElement*)(pSystem), "event", m_nEvent);
        XmlSetAttr((class TiXmlElement*)(pSystem), "notice", m_nNotice);
        return 1;
    }
    return 0;
}

// @0x1414813b0
int MessengerData::SystemSetting::FUN_1414813b0(int nType)
{
    if (nType == 0x13 /*GMS2 0xd*/ || nType == 0x14 /*GMS2 0xe*/)
    {
        if (m_nAll == 0)
            return 1;
        if (nType == 0x13 /*GMS2 0xd*/)
            return m_nEvent == 0;
        if (nType == 0x14 /*GMS2 0xe*/)
            return m_nNotice == 0;
    }
    return 0;
}

// @0x141481440
MessengerData::ScreenSetting::ScreenSetting()
{
    m_nFontSize = 0x11; m_nBackgroundAlpha = 0x32; m_nShowDamage = 1;
}

// @0x141481480
int MessengerData::ScreenSetting::FUN_141481480(Unk_MdXml* pXml)
{
    Unk_MdXml* pScreen = (Unk_MdXml*)XmlChild((class TiXmlElement*)(pXml), "Screen", true);
    if (pScreen)
    {
        int nFontSize = 0;
        int nAlpha = 0;
        XmlGetAttr((class TiXmlElement*)(pScreen), "fontSize", nFontSize);
        XmlGetAttr((class TiXmlElement*)(pScreen), "backgroundAlpha", nAlpha);
        XmlGetAttr((class TiXmlElement*)(pScreen), "showDamage", m_nShowDamage);
        m_nFontSize = nFontSize;
        m_nBackgroundAlpha = nAlpha;
        return 1;
    }
    return 0;
}

// @0x141481540
int MessengerData::ScreenSetting::FUN_141481540(Unk_MdXml* pXml)
{
    Unk_MdXml* pScreen = (Unk_MdXml*)XmlChild((class TiXmlElement*)(pXml), "Screen", true);
    if (pScreen)
    {
        XmlSetAttr((class TiXmlElement*)(pScreen), "fontSize", m_nFontSize);
        XmlSetAttr((class TiXmlElement*)(pScreen), "backgroundAlpha", m_nBackgroundAlpha);
        XmlSetAttr((class TiXmlElement*)(pScreen), "showDamage", m_nShowDamage);
        return 1;
    }
    return 0;
}

// @0x1414815d0
MessengerData::RequireSetting::RequireSetting()
{
    m_nAll = 1; m_nMeso = 1; m_nMerat = 1; m_nToken = 1; m_nItem = 1; m_nExperience = 1; m_nAuth = 1;
}

// @0x141481640
int MessengerData::RequireSetting::FUN_141481640(Unk_MdXml* pXml)
{
    Unk_MdXml* pRequire = (Unk_MdXml*)XmlChild((class TiXmlElement*)(pXml), "Require", true);
    if (pRequire != 0)
    {
    XmlGetAttr((class TiXmlElement*)(pRequire), "all", m_nAll);
    XmlGetAttr((class TiXmlElement*)(pRequire), "meso", m_nMeso);
    XmlGetAttr((class TiXmlElement*)(pRequire), "merat", m_nMerat);
    XmlGetAttr((class TiXmlElement*)(pRequire), "token", m_nToken);
    XmlGetAttr((class TiXmlElement*)(pRequire), "item", m_nItem);
    XmlGetAttr((class TiXmlElement*)(pRequire), "experience", m_nExperience);
    XmlGetAttr((class TiXmlElement*)(pRequire), "auth", m_nAuth);
    int nAll;
    if (m_nMeso == 0 && m_nMerat == 0 && m_nItem == 0 && m_nExperience == 0 && m_nToken == 0 && m_nAuth == 0)
        nAll = 0;
    else
        nAll = 1;
    m_nAll = nAll;
        return 1;
    }
    return 0;
}

// @0x1414817b0
int MessengerData::RequireSetting::FUN_1414817b0(Unk_MdXml* pXml)
{
    Unk_MdXml* pRequire = (Unk_MdXml*)XmlChild((class TiXmlElement*)(pXml), "Require", true);
    if (pRequire)
    {
        XmlSetAttr((class TiXmlElement*)(pRequire), "all", m_nAll);
        XmlSetAttr((class TiXmlElement*)(pRequire), "meso", m_nMeso);
        XmlSetAttr((class TiXmlElement*)(pRequire), "merat", m_nMerat);
        XmlSetAttr((class TiXmlElement*)(pRequire), "token", m_nToken);
        XmlSetAttr((class TiXmlElement*)(pRequire), "item", m_nItem);
        XmlSetAttr((class TiXmlElement*)(pRequire), "experience", m_nExperience);
        XmlSetAttr((class TiXmlElement*)(pRequire), "auth", m_nAuth);
        return 1;
    }
    return 0;
}

// @0x1414818b0
int MessengerData::RequireSetting::FUN_1414818b0(int nType)
{
    if (nType == 5 || nType == 6 || nType == 8 || nType == 9 || nType == 7 || nType == 0x1c /*GMS2 0x16*/)
    {
        if (m_nAll == 0)
            return 1;
        if (nType == 5)
            return m_nMeso == 0;
        if (nType == 6)
            return m_nMerat == 0;
        if (nType == 7)
            return m_nToken == 0;
        if (nType == 8)
            return m_nExperience == 0;
        if (nType == 9)
            return m_nItem == 0;
        if (nType == 0x1c /*GMS2 0x16*/)
            return m_nAuth == 0;
    }
    return 0;
}

// @0x141481a10
MessengerData::SubjectSetting::SubjectSetting()
{
    m_nAll = 1; m_nSuper = 1; m_nWorld = 1; m_nChannel = 1; m_nSocial = 1; m_nParty = 1;
    m_nGuild = 1; m_nWhisper = 1; m_nClub = 1; m_nPartyInvite = 1; m_nDungeonHelp = 1;
}

// @0x141481ab0
int MessengerData::SubjectSetting::FUN_141481ab0(Unk_MdXml* pXml)
{
    Unk_MdXml* pSubject = (Unk_MdXml*)XmlChild((class TiXmlElement*)(pXml), "Subject", true);
    if (pSubject != 0)
    {
    XmlGetAttr((class TiXmlElement*)(pSubject), "all", m_nAll);
    XmlGetAttr((class TiXmlElement*)(pSubject), "super", m_nSuper);
    XmlGetAttr((class TiXmlElement*)(pSubject), "world", m_nWorld);
    XmlGetAttr((class TiXmlElement*)(pSubject), "channel", m_nChannel);
    XmlGetAttr((class TiXmlElement*)(pSubject), "social", m_nSocial);
    XmlGetAttr((class TiXmlElement*)(pSubject), "party", m_nParty);
    XmlGetAttr((class TiXmlElement*)(pSubject), "guild", m_nGuild);
    XmlGetAttr((class TiXmlElement*)(pSubject), "whisper", m_nWhisper);
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x56) == 1)
        XmlGetAttr((class TiXmlElement*)(pSubject), "club", m_nClub);
    XmlGetAttr((class TiXmlElement*)(pSubject), "partyInvite", m_nPartyInvite);
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x93) != 0)
        XmlGetAttr((class TiXmlElement*)(pSubject), "dungeonHelp", m_nDungeonHelp);
    int nAll;
    if (m_nSuper == 0 && m_nWorld == 0 && m_nChannel == 0 && m_nSocial == 0 && m_nParty == 0 && m_nGuild == 0 && m_nWhisper == 0 && m_nClub == 0 && m_nPartyInvite == 0 && m_nDungeonHelp == 0)
        nAll = 0;
    else
        nAll = 1;
    m_nAll = nAll;
        return 1;
    }
    return 0;
}

// @0x141481cf0
int MessengerData::SubjectSetting::FUN_141481cf0(Unk_MdXml* pXml)
{
    Unk_MdXml* pSubject = (Unk_MdXml*)XmlChild((class TiXmlElement*)(pXml), "Subject", true);
    if (pSubject != 0)
    {
    XmlSetAttr((class TiXmlElement*)(pSubject), "all", m_nAll);
    XmlSetAttr((class TiXmlElement*)(pSubject), "super", m_nSuper);
    XmlSetAttr((class TiXmlElement*)(pSubject), "world", m_nWorld);
    XmlSetAttr((class TiXmlElement*)(pSubject), "channel", m_nChannel);
    XmlSetAttr((class TiXmlElement*)(pSubject), "social", m_nSocial);
    XmlSetAttr((class TiXmlElement*)(pSubject), "party", m_nParty);
    XmlSetAttr((class TiXmlElement*)(pSubject), "guild", m_nGuild);
    XmlSetAttr((class TiXmlElement*)(pSubject), "whisper", m_nWhisper);
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x56) == 1)
        XmlSetAttr((class TiXmlElement*)(pSubject), "club", m_nClub);
    XmlSetAttr((class TiXmlElement*)(pSubject), "partyInvite", m_nPartyInvite);
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x93) == 1)
        XmlSetAttr((class TiXmlElement*)(pSubject), "dungeonHelp", m_nDungeonHelp);
        return 1;
    }
    return 0;
}

// @0x141481e90
int MessengerData::SubjectSetting::FUN_141481e90(int nType)
{
    if (nType == 0x1d /*GMS2 0x17*/)
        return 0;
    if (nType == 0x17 /*GMS2 0x11*/ || nType == 0x15 /*GMS2 0xf*/ || nType == 0x16 /*GMS2 0x10*/ || nType == 1 || nType == 2 || nType == 3 || nType == 0x18 /*GMS2 0x12*/ || nType == 0x1a /*GMS2 0x14*/ || nType == 0x19 /*GMS2 0x13*/ || nType == 0x1b /*GMS2 0x15*/ || nType == 4)
    {
        if (m_nAll == 0)
            return 1;
        if (nType == 0x17 /*GMS2 0x11*/)
            return m_nSuper == 0;
        if (nType == 0x15 /*GMS2 0xf*/)
            return m_nWorld == 0;
        if (nType == 0x16 /*GMS2 0x10*/)
            return m_nChannel == 0;
        if (nType == 1)
            return m_nSocial == 0;
        if (nType == 2)
            return m_nParty == 0;
        if (nType == 3 || nType == 0x18 /*GMS2 0x12*/)
            return m_nGuild == 0;
        if (nType == 4)
            return m_nWhisper == 0;
        if (nType == 0x1a /*GMS2 0x14*/)
            return m_nClub == 0;
        if (nType == 0x19 /*GMS2 0x13*/)
            return m_nPartyInvite == 0;
        if (nType == 0x1b /*GMS2 0x15*/)
            return m_nDungeonHelp == 0;
    }
    return 0;
}

// @0x1414820e0
MessengerData::PanelSetting::PanelSetting()
{
}

// @0x141482150
int MessengerData::PanelSetting::FUN_141482150()
{
    return s_nGlobal;
}

// @0x141482170
MessengerData::NoticeSetting* MessengerData::PanelSetting::FUN_141482170()
{
    return &m_notice;
}

// @0x141482190
MessengerData::SystemSetting* MessengerData::PanelSetting::FUN_141482190()
{
    return &m_system;
}

// @0x1414821b0
MessengerData::ScreenSetting* MessengerData::PanelSetting::FUN_1414821b0()
{
    if (s_nGlobal)
        return &DAT_143adda48;
    return &m_screen;
}

// @0x1414821e0
MessengerData::RequireSetting* MessengerData::PanelSetting::FUN_1414821e0()
{
    return &m_require;
}

// @0x141482200
MessengerData::SubjectSetting* MessengerData::PanelSetting::FUN_141482200()
{
    return &m_subject;
}

#ifndef MS2_HOOK_DLL
// @0x141482220
int MessengerData::PanelSetting::FUN_141482220(Unk_MdXml* pXml)
{
    Unk_MdXml* pPanel = (Unk_MdXml*)XmlChild((class TiXmlElement*)(pXml), "PanelSetting", true);
    if (pPanel != 0)
    {
        XmlGetAttr((class TiXmlElement*)(pPanel), "global", s_nGlobal);
        if (m_notice.FUN_141480d00(pPanel) == 0)
            return 0;
        if (m_system.FUN_141481250(pPanel) == 0)
            return 0;
        if (m_screen.FUN_141481480(pPanel) == 0)
            return 0;
        if (m_require.FUN_141481640(pPanel) == 0)
            return 0;
        if (m_subject.FUN_141481ab0(pPanel) == 0)
            return 0;
        if (s_nGlobal != 0 && DAT_143adda48.FUN_141481480(pPanel) == 0)
            return 0;
        return 1;
    }
    return 0;
}
#endif

#ifndef MS2_HOOK_DLL
// @0x141482340
int MessengerData::PanelSetting::FUN_141482340(Unk_MdXml* pXml)
{
    Unk_MdXml* pPanel = (Unk_MdXml*)XmlChild((class TiXmlElement*)(pXml), "PanelSetting", true);
    if (pPanel != 0)
    {
        XmlSetAttr((class TiXmlElement*)(pPanel), "global", s_nGlobal);
        if (m_notice.FUN_141480ef0(pPanel) == 0)
            return 0;
        if (m_system.FUN_141481320(pPanel) == 0)
            return 0;
        if (m_screen.FUN_141481540(pPanel) == 0)
            return 0;
        if (m_require.FUN_1414817b0(pPanel) == 0)
            return 0;
        if (m_subject.FUN_141481cf0(pPanel) == 0)
            return 0;
        if (s_nGlobal != 0 && DAT_143adda48.FUN_141481540(pPanel) == 0)
            return 0;
        return 1;
    }
    return 0;
}
#endif

// @0x141482460
int MessengerData::PanelSetting::FUN_141482460(int nType)
{
    if (m_notice.FUN_141481040(nType) != 0)
        return 1;
    if (m_system.FUN_1414813b0(nType) != 0)
        return 1;
    if (m_require.FUN_1414818b0(nType) != 0)
        return 1;
    if (m_subject.FUN_141481e90(nType) != 0)
        return 1;
    return 0;
}

// @0x141482500
MessengerData::TalkLog::TalkLog()
    : m_strMsg("")
{
    m_nKind = 0;
}

// @0x141482570
MessengerData::TalkLog::TalkLog(CStringW strMsg, int nKind)
    : m_strMsg(strMsg)
{
    m_nKind = nKind;
}

// @0x1414825f0
MessengerData::ReportLog::ReportLog(CStringW strName, CStringW strMsg)
    : m_strName(strName), m_strMsg(strMsg)
{
}

// @0x141482680
MessengerData::TalkTab::TalkTab()
    : m_nClose(1), m_nDetach(1), m_nAdditive(0), m_strName("")
{
}

// @0x141482710
MessengerData::TalkTab::TalkTab(CStringW strName, int nClose, int nDetach, int nAdditive)
    : m_nClose(nClose), m_nDetach(nDetach), m_nAdditive(nAdditive), m_strName(strName)
{
}

// @0x1414827c0
int MessengerData::TalkTab::FUN_1414827c0(Unk_MdXml* pXml)
{
    XmlGetAttr((class TiXmlElement*)(pXml), "tabName", m_strName);
    XmlGetAttr((class TiXmlElement*)(pXml), "close", m_nClose);
    XmlGetAttr((class TiXmlElement*)(pXml), "detach", m_nDetach);
    XmlGetAttr((class TiXmlElement*)(pXml), "additive", m_nAdditive);
    if (m_strName.IsEmpty())
        return 0;
    return m_panel.FUN_141482220(pXml);
}

// @0x141482880
int MessengerData::TalkTab::FUN_141482880(Unk_MdXml* pXml)
{
    XmlSetAttr((class TiXmlElement*)(pXml), "tabName", m_strName);
    XmlSetAttr((class TiXmlElement*)(pXml), "close", m_nClose);
    XmlSetAttr((class TiXmlElement*)(pXml), "detach", m_nDetach);
    XmlSetAttr((class TiXmlElement*)(pXml), "additive", m_nAdditive);
    if (m_strName.IsEmpty())
        return 0;
    return m_panel.FUN_141482340(pXml);
}

// @0x141482940
CStringW MessengerData::TalkTab::FUN_141482940()
{
#ifndef MS2_GMS2
    return m_strName;
#else   // MS2_GMS2
    CStringW strText = GetGFxManager()->Localize(FUN_14016a600(m_strName, 0));
    if (strText.IsEmpty())
        return m_strName;
    return strText;
#endif  // !MS2_GMS2
}

// @0x141482990
Unk_MdNames::Unk_MdNames()
    : m_strCurrent(""), m_names(10)
{
}

// @0x1414829e0
CStringW Unk_MdNames::GetCurrentName()
{
    if (m_strCurrent.IsEmpty())
        SelectNextName();
    return m_strCurrent;
}

Unk_MdState* GetState();

// @0x141482a50
CStringW Unk_MdNames::GetValidName()
{
    if (GetState()->m_pChat != 0)
    {
        POSITION pos = m_names.GetHeadPosition();
        while (pos != 0)
        {
            CStringW strName = m_names.GetNext(pos);
            if (GetState()->m_pChat->FUN_141a23d70(strName) != 0)
                return strName;
        }
        return GetState()->m_pChat->GetFirstWindowName();
    }
    return GetCurrentName();
}

// @0x141482b70
void Unk_MdNames::Clear()
{
    m_strCurrent = "";
    m_names.RemoveAll();
}

// @0x141482bb0
void Unk_MdNames::SelectNextName()
{
    if (m_names.IsEmpty())
    {
        if (GetState()->m_pChat != 0)
            m_strCurrent = GetState()->m_pChat->GetFirstWindowName();
    }
    else
    {
        m_strCurrent = m_names.RemoveTail();
    }
}

// @0x141482c80
void Unk_MdNames::FUN_141482c80(CStringW strName)
{
    if (strName.IsEmpty())
        return;
    RemoveName(CStringW(strName));
    m_names.AddTail(strName);
    m_strCurrent = strName;
}

// @0x141482d30
void Unk_MdNames::RemoveName(CStringW strName)
{
    POSITION pos = m_names.Find(strName, 0);
    while (pos != 0) {
        m_names.RemoveAt(pos);
        pos = m_names.Find(strName, 0);
    }
    if (m_strCurrent == strName)
        m_strCurrent = L"";
}

// @0x141482df0
Unk_MdState::Unk_MdState()
{
    m_n38 = 0;
    m_p40 = 0;
    m_pChat = 0;
    m_p50 = 0;
}

// @0x141482e50
void Unk_MdState::FUN_141482e50()
{
    m_n38 = 0;
    m_p40 = 0;
}

#ifndef MS2_HOOK_DLL
// @0x141482e80
Unk_MdState* GetState()
{
    static Unk_MdState s_state;
    return &s_state;
}
#endif

// @0x141482f00
int FUN_141482f00(int nType)
{
    if (nType == 0x10 || nType == 0x19)
        return 0x17 /*GMS2 0x11*/;
    if (nType == 0xb || nType == 0x16)
        return 0x15 /*GMS2 0xf*/;
    if (nType == 0xc)
        return 0x16 /*GMS2 0x10*/;
    if (nType == 8)
        return 3;
    if (nType == 0x12)
        return 0x18 /*GMS2 0x12*/;
    if (nType == 7)
        return 2;
    if (nType == 3)
        return 4;
    if (nType == 4)
        return 4;
    if (nType == 0xf)
        return 0x11 /*GMS2 0xb*/;
    if (nType == 0x14)
        return 0x1a /*GMS2 0x14*/;
    return 1;
}

// @0x141482fb0
Unk_MdEntry::Unk_MdEntry()
    : m_nKind(0), m_nId(0), m_strImage(L""), m_strName(L""), m_strInfo(L"")
{
}

// @0x141483040
Unk_MdEntry::Unk_MdEntry(__int64 nId)
{
    Unk_MdPlayer* pPlayer = reinterpret_cast<Unk_MdPlayer*>(WorldService::GetInstance()->FUN_141bd1530(nId));
    if (pPlayer == 0)
        return;
    m_nKind = 1;
    m_nId = nId;
    m_strImage = (const char*)FUN_141028be0(reinterpret_cast<PC*>(pPlayer)->FUN_141656a80(), reinterpret_cast<PC*>(pPlayer)->FUN_1416612e0(), 1, "");
    m_strName = pPlayer->vfunc_77();
    unsigned short nLevel = pPlayer->vfunc_78();
    m_strInfo = FormatStringId<unsigned short, CStringW>(0x20, nLevel, TSingleton<CStringTable>::GetInstance()->FUN_141811980(6, reinterpret_cast<PC*>(pPlayer)->GetSubJob()));
}

// @0x141483300
Unk_MdEntry::Unk_MdEntry(Unk_MdSrcA& src)
{
    m_nKind = src.IsOnline();
    m_nId = src.FUN_1401cc230();
    m_strImage = (const char*)FUN_141028be0(m_nId, *src.FUN_1401cc530(), 1, "");
    m_strName = src.GetName();
    int nTime = src.GetLevel();
    m_strInfo = FUN_14028dee0<int, CStringW>(0x20, reinterpret_cast<const int&>(nTime), TSingleton<CStringTable>::GetInstance()->FUN_141811980(6, TSingleton<JobTable>::GetInstance()->GetSubJob1(src.GetJobId())));
}

// @0x141483580
Unk_MdEntry::Unk_MdEntry(Unk_MdSrcB& src)
{
    m_nKind = (reinterpret_cast<CPartyMember&>(src).IsOffline() == 0);
    m_nId = src.m_nId;
    m_strImage = (const char*)FUN_141028be0(m_nId, reinterpret_cast<Unk_UserProxy&>(src.m_name).GetImage(), 1, "");
    m_strName = reinterpret_cast<Unk_UserProxy&>(src.m_name).GetName();
    m_strInfo = FormatStringId<unsigned short, CStringW>(0x20, src.m_nLevel, TSingleton<CStringTable>::GetInstance()->FUN_141811980(6, src.m_nJob));
}

// @0x141483830
Unk_MdEntry::Unk_MdEntry(Unk_MdSrcC& src)
{
    m_nKind = (src.m_nState == 0);
    m_nId = src.m_nId;
    m_strImage = (const char*)FUN_141028be0(m_nId, reinterpret_cast<Unk_GuildMemberData&>(src.m_name).GetCode(), 1, "");
    m_strName = reinterpret_cast<Unk_GuildMemberData&>(src.m_name).GetName();
    m_strInfo = FormatStringId<unsigned short, CStringW>(0x20, src.m_nLevel, TSingleton<CStringTable>::GetInstance()->FUN_141811980(6, TSingleton<JobTable>::GetInstance()->GetSubJob1(src.m_nClass)));
}

// @0x141483af0
Unk_MdEntry::Unk_MdEntry(Unk_MdSrcD& src)
{
    m_nKind = reinterpret_cast<CGroupChatMember&>(src).FUN_14137b160();
    m_nId = src.m_nId;
    m_strImage = (const char*)FUN_141028be0(m_nId, reinterpret_cast<Unk_UserProxy&>(src.m_name).GetImage(), 1, "");
    m_strName = reinterpret_cast<Unk_UserProxy&>(src.m_name).GetName();
    m_strInfo = FormatStringId<unsigned short, CStringW>(0x20, src.m_nLevel, TSingleton<CStringTable>::GetInstance()->FUN_141811980(6, src.m_nJob));
}

// @0x141483d80
unsigned Unk_MdEntry::GetKind()
{
    return m_nKind;
}

// @0x141483da0
__int64 Unk_MdEntry::GetId()
{
    return m_nId;
}

// @0x141483dc0
CStringW Unk_MdEntry::GetImage()
{
    return m_strImage;
}

// @0x141483e10
CStringW Unk_MdEntry::GetName()
{
    return m_strName;
}

// @0x141483e60
CStringW Unk_MdEntry::GetInfo()
{
    return m_strInfo;
}

// @0x141483eb0
GroupMessengerData::TalkLog::TalkLog()
    : m_strName(""), m_strMsg("")
{
    m_nKind = 0;
    m_nA = 0;
    m_nB = 0;
}

// @0x141483f50
GroupMessengerData::TalkLog::TalkLog(int nKind, CStringW strName, CStringW strMsg)
    : m_strName(strName), m_strMsg(strMsg)
{
    m_nKind = nKind;
    m_nA = 0;
    m_nB = 0;
}

// @0x141484010
GroupMessengerData::TalkLog::TalkLog(int nKind, CStringW strName, CStringW strMsg, int nA, int nB)
    : m_strName(strName), m_strMsg(strMsg)
{
    m_nKind = nKind;
    m_nA = nA;
    m_nB = nB;
}

CString FUN_1414842b0(int nKind, CStringW strName);

// @0x1414840d0
__int64 FUN_1414840d0(GroupMessengerData::TalkLog* pLog)
{
    Unk_ChatPtrChat room = reinterpret_cast<CGroupChatManager*>(GetGroupChatManager())->FindChat(pLog->m_nKind);
    if (room == 0)
        return 0;
    Unk_ChatMemberPtr member = room->FindMemberByName(CStringW(pLog->m_strMsg));
    if (member == 0)
        return 0;
    return reinterpret_cast<Unk_MdMember*>(member.operator->())->m_nOwner;
}

// the exe's is a TalkLog member (this = the log, hidden return slot in rdx); a free function put the slot in rcx
struct Unk_MdTalkName { CString FUN_141484200(); };

// @0x141484200
CString Unk_MdTalkName::FUN_141484200()
{
    return FUN_1414842b0(reinterpret_cast<GroupMessengerData::TalkLog*>(this)->m_nKind,
                         CStringW(reinterpret_cast<GroupMessengerData::TalkLog*>(this)->m_strMsg));
}

// @0x141484270
void FUN_141484270(GroupMessengerData::TalkLog* pLog)
{
    pLog->m_nB = 0;
}

// @0x141484290
int FUN_141484290(GroupMessengerData::TalkLog* pLog)
{
    return pLog->m_nB;
}

// @0x1414842b0
CString FUN_1414842b0(int nKind, CStringW strName)
{
    Unk_ChatPtrChat room = reinterpret_cast<CGroupChatManager*>(GetGroupChatManager())->FindChat(nKind);
    if (room == 0 != 0)
        return CString("");
    Unk_ChatMemberPtr member = room->FindMemberByName(CStringW(strName));
    if (member == 0 != 0)
        return CString("");
    return FUN_141028be0(reinterpret_cast<Unk_MdMember*>(member.operator->())->m_nOwner, reinterpret_cast<Unk_UserProxy&>(reinterpret_cast<Unk_MdMember*>(member.operator->())->m_name).GetImage(), 1, "");
}

// @0x141484720
Unk_MdRooms* GetGroupChatManager()
{
    return reinterpret_cast<Unk_MdRooms*>(TSingleton<CGroupChatManager>::s_instance);   // 0x143ad8ba8
}
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cb2920-0x142cb2940 .text$yd

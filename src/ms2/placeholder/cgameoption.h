// cgameoption.h - PLACEHOLDER for CGameOption (RTTI .?AVCGameOption@@, 0x468 bytes). NOT an original header.
// Bases: TSingleton<CGameOption> at +0x0.
// The client's game-option store (unit `client\ms2\gameoption.cpp`): one block per option tab (the state structs of the
// CGameOption* page headers), the three XML files GameOption.xml / AccountOption.xml / CharacterOption.xml with their
// shipped defaults, and the benchmark level. CGameApp::InitInstance (?\ms2.cpp) creates it. Member names are invented.
#pragma once

#include <atlcoll.h>
#include "ms2/ms2layout.h"
#include "ms2/commonfiles/os.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/client/ms2/gameoptioncamera.h"
#include "ms2/client/ms2/gameoptioninterface.h"
#include "ms2/client/ms2/gameoptionstatus.h"
#include "ms2/client/ms2/gameoptionbattle.h"
#include "ms2/client/ms2/gameoptioncommunity.h"
#include "ms2/client/ms2/gameoptiongraphicdefault.h"
#include "ms2/client/ms2/gameoptionsounddefault.h"
#include "ms2/client/ms2/gameoptiongamepad.h"
#include "ms2/client/ms2/gameoptionlanguage.h"
#include "ms2/client/ms2/gameoptionpersonalinfoagreement.h"

// The connect block (0x58 bytes): four strings, a wide string and a pointer array; ctor 0x1412604b0, dtor 0x1412455e0.
struct Unk_GoConnect
{
    Unk_GoConnect();                                                // 0x1412604b0
    ~Unk_GoConnect();                                               // 0x1412455e0
    CStringW m_str00;                                               // +0x00
    CStringW m_str08;                                               // +0x08
    CString m_str10;                                                // +0x10
    CString m_str18;                                                // +0x18
    CStringW m_str20;                                               // +0x20
    int m_n28[4];                                                   // +0x28 (written by the ctor)
    ATL::CAtlArray<void*> m_arr;                                    // +0x38
};
MS2_CHECK_SIZE(Unk_GoConnect, 0x58);

// Further blocks the tabs fill from the XML; only their size and the FUN_ helpers are known.
struct Unk_GoAutoLoot { Unk_GoAutoLoot(); int m_n[5]; };            // 0x14 bytes (ctor 0x141260ea0)
// +0x10 / +0x18: the server times of the item box "do not ask again" check boxes (open confirm / currency overflow);
// the reset 0x141261780 stores qwords there (unit_140d1ae30 reads and writes them).
struct Unk_GoEtc { Unk_GoEtc(); int m_n00; int m_n04; __int64 m_n08; __int64 m_n10Time; __int64 m_n18Time;
                   int m_n20; int m_n24; int m_n28; int m_n2c; int m_n30; int m_n34; };   // 0x38 bytes (ctor 0x141261750)
// +0x24 / +0x28: the smart push auto fishing / auto instrument package, +0x2c: the auto fishing price state.
struct Unk_GoChroma { Unk_GoChroma(); union { int m_n; bool m_bDisable; }; };     // 4 bytes (ctor 0x141261670); "chroma" "disable" (byte read by ChromaManagerDummy::Initialize)

// A CGameOption member block whose out-of-line ctor is not declared on the block itself yet (auto-loot: Unk_GoOpt of
// uiitemgetoptiondialog.h is the same block; agree: CPersonalInfoAgreement); gameoption.cpp binds the two ctors by name.
template <class T> struct Unk_GoMember : T { Unk_GoMember(); };

class CGameOption : public TSingleton<CGameOption>
{
public:
    CGameOption();                                          // 0x141241810
    virtual ~CGameOption();                                 // 0x141241aa0 (deleting dtor 0x141245a10)
    CString GetOptionFilePath(int nKind, bool bDefault);        // XML path: kind 0 GameOption, 1 AccountOption, 2 CharacterOption
    int LoadGameOption();                                    // load GameOption.xml into the tab blocks
    int LoadAccountOption();                                   // load AccountOption.xml
    int LoadCharacterOption();                                   // load CharacterOption.xml
    int LoadLanguageOption();                                    // load the language block
    void SaveGameSettings();                                   // save GameOption.xml / AccountOption.xml
    void WriteGameAndAccountFiles();                                   // reset the document roots of game and account options
    void SaveCharacterSettings();                                   // save the character blocks
    void FUN_141243630();                                   // dump the game option file to the log
    void WriteCharacterFile();                                   // reset the character document root
    void FUN_141243850();                                    // MS2::OnPreInit
    void FUN_141243860();                                    // MS2::Run, before the message loop
    void FUN_1412438d0();                                    // MS2::Run, after the message loop
    void FUN_1412438e0();                                    // MS2::OnShutdown
    int GetBenchmarkLevel();                                    // benchmark level (computed on first use)
    unsigned int IsOptionFileMissingOrOutdated(int nKind);                  // 1 when the file is missing or its version differs
    void SetBenchmarkLevel(int nLevel);                         // set the benchmark level

    Unk_CameraState* GetCameraOption();                       // &m_camera (0x140af7de0)
    Unk_CommunityStateB* FUN_140ae6540();                   // &m_account (0x140ae6540)
    Unk_BattleState* FUN_141248630();                       // &m_battle
    Unk_CommunityStateA* FUN_14124ab20();                   // &m_communityA
    Unk_SoundState* FUN_140d13c70();                        // &m_sound
    Unk_GoEtc* GetEtc();                             // &m_etc
    Unk_GraphicState* GetGraphicOption();                      // &m_graphic
    Unk_GraphicState2* GetGraphicState();                     // &m_graphic2
    TiXmlDocument* FUN_1412442a0();                         // &m_docGameDefault
    TiXmlDocument* FUN_1412442c0();                         // &m_docAccountDefault
    TiXmlDocument* GetGameDoc();                         // &m_docGame
    TiXmlDocument* GetCharacterDoc();                         // &m_docCharacter
    Unk_GoChroma* GetChroma();                          // &m_chroma (0x140aaaa90, unit_140a93d00)
    Unk_InterfaceState* FUN_140e09150();                    // &m_interface
    Unk_InterfaceFlag* GetInterfaceChar();                     // &m_interfaceChar
    Unk_StatusState* GetStatus();                       // &m_status
    Unk_StatusFlag* GetStatusChar();                        // &m_statusChar
    Unk_SoundFlag* FUN_1411b1f30();                         // &m_soundChar
    Unk_GoConnect* FUN_140cfd260();                         // &m_connect (0x140cfd260, gameoptionlanguage.cpp)
    Unk_LgState* FUN_140cfd280();                           // &m_language (0x140cfd280, gameoptionlanguage.cpp)
    Unk_GoAutoLoot* FUN_141533e20() { return &m_autoLoot; }  // 0x141533e20 (inline COMDAT; client\ms2\mypc.cpp)
public:
    Unk_CameraState m_camera;                               // +0x08 ctor 0x14125b400
    Unk_InterfaceState m_interface;                         // +0x18 ctor 0x14125b770
    Unk_InterfaceFlag m_interfaceChar;                      // +0x30 ctor 0x14125bc30
    char m_pad31[3];
    Unk_StatusState m_status;                               // +0x34 ctor 0x14125bda0
    Unk_StatusFlag m_statusChar;                            // +0x50 ctor 0x14125c880
    char m_pad51[3];
    Unk_BattleState m_battle;                               // +0x54 ctor 0x14125ca80
    Unk_CommunityStateA m_communityA;                       // +0x68 ctor 0x14125d130
    char m_pad6b;
    Unk_GraphicState m_graphic;                             // +0x6c ctor 0x14125d890
    Unk_GraphicState2 m_graphic2;                           // +0x9c ctor 0x14125ec20
    Unk_SoundState m_sound;                                 // +0xb0 ctor 0x14125f710
    Unk_SoundFlag m_soundChar;                              // +0xe4 ctor 0x141260380
    char m_pade5[3];
    Unk_GoConnect m_connect;                                // +0xe8 ctor 0x1412604b0
    Unk_CommunityStateB m_account;                          // +0x140 ctor 0x14125d330
    Unk_GoAutoLoot m_autoLoot;                              // +0x14c ctor 0x141260ea0
    Unk_GoEtc m_etc;                                        // +0x160 ctor 0x141261750
    Unk_LgState m_language;                                 // +0x198 ctor 0x14125f090
    Unk_GpState m_gamepad;                                  // +0x1a0 ctor 0x14125f290
    Unk_GoChroma m_chroma;                                  // +0x1b0 ctor 0x141261670
#ifndef MS2_GMS2
    Unk_GoMember<Unk_PiAgreeState> m_agree;                               // +0x1b4 ctor 0x141261cf0
#else   // MS2_GMS2
    static Unk_GoMember<Unk_PiAgreeState> m_agree;   // not a member in GMS2
#endif  // !MS2_GMS2
    TiXmlDocument m_docGame;                                // +0x1c0
    TiXmlDocument m_docGameDefault;                         // +0x230
    TiXmlDocument m_docAccount;                             // +0x2a0
    TiXmlDocument m_docAccountDefault;                      // +0x310
    TiXmlDocument m_docCharacter;                           // +0x380
    TiXmlDocument m_docCharacterDefault;                    // +0x3f0
    int m_nBenchmark;                                       // +0x460 (-1 until computed)
    bool m_b464;                                            // +0x464 (byte store in the ctor)
    char m_pad465[3];
};
MS2_CHECK_SIZE(CGameOption, 0x468);

#ifdef MS2_GMS2
// GMS2 build (/O2): the image has these inlined in other units. A unit that defines one itself gets the SKIP macro (gmatch.py).
#ifndef MS2_GMS2_SKIP_CGameOption__FUN_140d13c70
inline Unk_SoundState* CGameOption::FUN_140d13c70() { return &m_sound; }
#endif
#ifndef MS2_GMS2_SKIP_CGameOption__FUN_140cfd260
inline Unk_GoConnect* CGameOption::FUN_140cfd260()
{
    return &m_connect;
}
#endif
#ifndef MS2_GMS2_SKIP_CGameOption__FUN_140cfd280
inline Unk_LgState* CGameOption::FUN_140cfd280() { return &m_language; }
#endif
#ifndef MS2_GMS2_SKIP_CGameOption__GetStatus
inline Unk_StatusState* CGameOption::GetStatus() { return &m_status; }
#endif
#ifndef MS2_GMS2_SKIP_CGameOption__FUN_1411b1f30
inline Unk_SoundFlag* CGameOption::FUN_1411b1f30() { return &m_soundChar; }
#endif
#ifndef MS2_GMS2_SKIP_CGameOption__FUN_141248630
inline Unk_BattleState* CGameOption::FUN_141248630()
{
    return &m_battle;
}
#endif
#endif  // MS2_GMS2

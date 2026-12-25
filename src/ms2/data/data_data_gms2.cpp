// data_data_gms2.cpp - tunables, counters and short names which the units of the GMS2 client share.
// They stand in a unit of their own, as in the KMS build: the users read them through `extern`, so /O2 does not fold the values in.
// The comment behind each one: its address in the GMS2 client ("-" = no address known there, the value is that of the KMS client), its use.
// MS2-UNIT: ?\data_data_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include <egf/EntityID.h>
#include "ms2/commonfiles/tinyxml.h"

// --- text and files
int DAT_1439f4840 = 1252;                   // 0x14203ff54, the default code page (949 in the KMS client)
double DAT_1439f4830 = 300.0;               // 0x14203fa18, seconds an unused file stays in the cache
int g_nLogLevel = -1;                       // 0x14205f7c0, set by "-logLevel"
unsigned int g_uTimerInterval = 100;        // 0x14206e608, period of the window timer (ms)
char g_byteFlag1439faadc = 1;               // -, set by the window service
int DAT_1439f6efc = 1;                      // 0x142053c28, images of user content have a path of their own

// --- items and options
unsigned int DAT_1439ed000 = 2;             // 0x142037a08, number of rows of the window
int DAT_1439ed004 = 10;                     // 0x142037a0c, number of the auto-use options
int DAT_1439ed00c = 1;                      // 0x142037f50, ground effect cache enabled
float DAT_1439f4838 = 0.01f;                // 0x14203fdb8, tolerance of the item option compare
float DAT_1439f483c = 0.01f;                // 0x14203fdbc, tolerance of the second item option compare
extern const int DAT_1439f4a10 = 4;         // -, option slots per row
int DAT_1439f9284 = -1;                     // 0x14206ad00, slot of the item chosen for the gem window
int DAT_1439fa004 = 1000;                   // 0x14206cc18, skill type of the reward notice

// --- account and session
int DAT_1439f4a78 = -1;                     // 0x1420425b0, state of the account answer
int DAT_1439f4a7c = 1;                      // 0x1420425b4, channel wanted (0 = none)
int DAT_1439f4a80 = 1;                      // 0x1420425b8, channel in use
int DAT_1439f4a84 = 1;                      // 0x1420425bc, character slots of the account
int DAT_1439f4a88 = 1;                      // 0x1420425c0, most character slots an account can have
int DAT_1439f4d94 = 120;                    // 0x142047808, lifetime of a personal or daily board answer (seconds)
int DAT_1439f4d98 = 60;                     // 0x14204780c, lifetime of the other board answers (minutes)
int g_1439f5a0c = 11;                       // 0x14204c878, bit of the last message box

// --- running numbers
int DAT_1439f4a8c = 0x7fffffff;             // 0x142042cc0, marking passes
long DAT_1439f60ac = 1;                     // 0x14204efc0, next entity id
int DAT_1439f706c = 1214;                   // 0x142058f30, function cube object ids
int DAT_1439f825c = 0x7fffffff;             // 0x142062b88, proxy ids (counts down)

// --- physics and movement
unsigned int DAT_1439f7040[8] =             // 0x1420575e0, collision masks
{
    1 << 10, 1 << 11, 1 << 12, 1 << 13, 1 << 14, 1 << 15, 1 << 16, 1 << 17
};
int DAT_1439f7060 = 8;                      // 0x142057600, number of collision masks
int DAT_1439f7064 = 1;                      // -, physics items on (user command)
float DAT_1439f733c = 250.0f;               // 0x14205a600, minimum travel distance
float DAT_1439f7340 = 2.0f;                 // 0x14205a604, travel distance scale
float DAT_1439f7344 = 15.0f;                // 0x14205a608, arrival radius scale
float DAT_1439f7348 = 1.02f;                // 0x14205a60c, elapsed decay
float DAT_1439f8010 = 1.0f;                 // 0x14205fc60, distance scale
float DAT_1439f8220 = 3.0f;                 // 0x142061b10, climb reach
float DAT_1439f8224 = 30.0f;                // 0x142061b14, climb probe range
int DAT_1439f821c = 50;                     // -, combo preload loop limit
extern const float g_142f5c218 = -0.1f;     // -, lower limit of the yaw step of the camera

// --- colours, fades and textures
float DAT_1439f734c = 0.5f;                 // 0x14205a61c, player flash, red
float DAT_1439f7350 = 0.1f;                 // 0x14205a62c, player flash, green
float DAT_1439f7354 = 0.1f;                 // 0x14205a678, player flash, blue
float g_1439f7024 = 1.2f;                   // 0x142054b7c, npc colour scale
float g_1439f7028 = 0.1f;                   // 0x142054b80, npc colour bias
float g_1439f702c = 0.7f;                   // 0x142054b84, player colour scale
float g_1439f7030 = 0.1f;                   // 0x142054b88, player colour bias
float g_1439f7034 = 0.1f;                   // 0x142054b8c, last value of the colour boost
float DAT_1439f8210 = 0.7f;                 // 0x1420616f8, hit colour boost, red
float DAT_1439f8214 = 0.1f;                 // 0x1420616fc, hit colour boost, green
float DAT_1439f8218 = 0.1f;                 // 0x142061b08, hit colour boost, blue
float g_1439f81f4 = 400.0f;                 // 0x142061550, distance over which the rim light fades
float g_1439f81f8 = 0.5f;                   // 0x142061554, rim light left at the end of the fade
float g_1439f81fc = 100.0f;                 // 0x142061558, rim light radius
float g_1439f8200 = 3.0f;                   // 0x14206155c, rim light power
unsigned int DAT_1439f8244 = 70;            // 0x1420621f0, blink interval (ms)
float DAT_1439f8248 = 1.0f;                 // 0x1420621f4, fade constant scale
int DAT_1439f7358 = 512;                    // 0x14205a7b8, edge length of the render texture of user content
extern const unsigned int DAT_142db1d84 = 256;      // 0x1418f6cd0, edge length of the after-image texture

// --- windows
unsigned int DAT_1439f7cb4 = 16;            // 0x14205f0c8, picker width (pixels)
unsigned int DAT_1439f7cb8 = 16;            // 0x14205f0cc, picker height (pixels)
int DAT_1439f8cc8 = 193;                    // 0x14206a2ec, build window, base width
int DAT_1439f8ccc = 21;                     // 0x14206a2f0, build window, left border
int DAT_1439f8cd0 = 21;                     // 0x14206a2f4, build window, right border
int DAT_1439f8cd4 = 34;                     // 0x14206a2f8, build window, height of the title
float DAT_1439f8cdc = 360.0f;               // 0x14206a300, camera window, full range of an angle
float DAT_1439f824c = 3000.0f;              // -, upper HUD, effectTime1 (ms)
float DAT_1439f8250 = 1500.0f;              // -, upper HUD, effectTime2 (ms)
float DAT_1439f8254 = 500.0f;               // -, upper HUD, effectTime3 (ms)
int DAT_1439f86ac = 1;                      // -, nonzero: net streams are enabled

// --- the messages of the web pages
const char* g_szCefMessageImeRequest = "ime_request";                   // 0x14205f910
const char* g_szCefMessageToken = "token";                              // 0x14205f918
const char* g_szCefMessageOpenUI = "open_ui";                           // 0x14205f920
const char* g_szCefMessageOpenWeb = "open_web";                         // 0x14205f928
const char* g_szCefMessageOpenMaview = "open_maview";                   // 0x14205f930
const char* g_szCefMessageMoveHome = "move_home";                       // 0x14205f938
const char* g_szCefMessageDlProjectNew = "dl_project_new";              // 0x14205f940
const char* g_szCefMessageDlProjectOpen = "dl_project_open";            // 0x14205f948
const char* g_szCefMessageDlProjectRefresh = "dl_project_refresh";      // 0x14205f950
const char* g_szCefMessageDlProjectClose = "dl_project_close";          // 0x14205f958
const char* g_szCefMessageDlProjectUpload = "dl_project_upload";        // 0x14205f960
const char* g_szCefMessageDlProjectPlay = "dl_project_play";            // 0x14205f968
const char* g_szCefMessageDlProjectReset = "dl_project_reset";          // 0x14205f970
const char* g_szCefMessageDlDoAction = "dl_do_action";                  // 0x14205f978
const char* g_szCefMessageDlExecuteCommand = "dl_execute_command";      // 0x14205f980

// --- node names, separators and xml names
const char* PTR_DAT_1439f4da0 = "B";                        // 0x142048f28, node of the second partner of a couple emotion
const char* PTR_DAT_1439f4da8 = "A";                        // 0x142048f30, node of the first one
const char* PTR_s_Eff_center_1439f4db0 = "Eff_center";      // 0x142048f38, node of the effect between them
extern const char DAT_142e36cfc[] = "PC";                   // -
extern const char DAT_142e36e3c[] = ",";                    // 0x141bc88b4, token delimiter
extern const char DAT_142e36e40[] = ",";                    // 0x141bc88b4, token delimiter
char DAT_142f6301c[] = ",";                                 // 0x141bc88b4, field separator of the upload answer
extern const wchar_t DAT_142fd11d4[] = L",";                // 0x14186f3b8
extern const wchar_t DAT_142ffa2fc[] = L",";                // 0x14186f3b8
extern const wchar_t DAT_142f5515c[] = L"\n";               // 0x141874820, lines of a quest text
extern const char DAT_142fd1144[] = "x";                    // 0x1418ad80c
extern const char DAT_142fd116c[] = "y";                    // 0x1418ad810
unsigned char DAT_142e6b1bc[] = "id";                       // 0x14186a73c, saved palette of the cube window
unsigned char DAT_142e6b224[] = "id";                       // 0x14186a73c
unsigned char DAT_142e6b390[] = "sort";                     // 0x1418e0658
unsigned char DAT_142e6b398[] = "sort";                     // 0x1418e0658
extern const char DAT_142e6b3a0[] = "sort";                 // 0x1418e0658
char DAT_142f10fe4[] = ".nif";                              // 0x1418bcfa4, tail of the model file names
char DAT_142f10ff0[] = ".nif";                              // 0x1418bcfa4
unsigned char DAT_142f2d1c8[] = "glow";                     // 0x1419f3abc, xml element names of the weight file
unsigned char DAT_142f2d1d0[] = "node";                     // 0x14199fd20
unsigned char DAT_142f2d1d8[] = "name";                     // 0x141bd52c4
extern const char DAT_142f2d1e8[] = "node";                 // 0x14199fd20
const char* g_pcTransformSkinnedPosition60 = "TransformSkinnedPosition60";      // 0x1420b5100, shader fragment of the 60 bone skin
char DAT_142ec05ba = '\0';                                  // 0x141bce04e, the empty name of an equip node
unsigned char DAT_1430c3b20 = 0;                            // 0x141bc8a79, the empty text of the scene log lines

// --- the messages of the xml reader
const char* TiXmlBase::errorString[16] =                    // 0x1420421c0
{
    "No error",
    "Error",
    "Failed to open file",
    "Error parsing Element.",
    "Failed to read Element name",
    "Error reading Element value.",
    "Error reading Attributes.",
    "Error: empty tag.",
    "Error reading end tag.",
    "Error parsing Unknown.",
    "Error parsing Comment.",
    "Error parsing Declaration.",
    "Error document empty.",
    "Error null (0) or unexpected EOF found in input stream.",
    "Error parsing CDATA.",
    "Error when TiXmlDocument added to document, because TiXmlDocument can only be at the root.",
};

// --- short tables
extern const int DAT_142cf60e0[12] =                        // 0x1418737b0, job codes of the level limits
{
    1, 10, 20, 30, 40, 50, 60, 70, 80, 90, 100, 110
};
extern const int g_reportTypes[16] =                        // 0x142051190, kinds of a player report
{
    11, 12, 13, 14, 21, 22, 23, 24, 25, 41, 31, 32, 33, 34, 35, 36
};
extern const unsigned DAT_142f67fe8[12] =                   // 0x141a0d488, job codes of the "Job<n>" attributes (the readers start at index 1)
{
    1, 10, 20, 30, 40, 50, 60, 70, 80, 90, 100, 110
};

// --- preload, shadows, fades
bool DAT_1439f7068 = true;                  // 0x1420584a0, the files are read ahead
float DAT_1439f8204 = 1.0f;                 // 0x142061560, alpha of the shadow
int DAT_1439f8208 = 5;                      // 0x142061564, shadow quality of the graphic options
int DAT_1439f823c = 500;                    // 0x1420621e8, fade-out time (ms)
int DAT_1439f8240 = 500;                    // 0x1420621ec, fade-in time (ms)
float DAT_1439f8ce4 = 250.0f;               // 0x14206a304, taken off the full range of an angle for its lower half
extern const float DAT_141bd952c = 0.001f;  // 0x141bd952c, step between two rolls of an option
float g_ClientConstantsFloats[7] =          // -, damage texts: colour scale and time of npc, player and experience, ratio
{
    1.2f, 0.1f, 0.7f, 0.1f, 0.5f, 0.1f, 0.1f
};

// --- zero at the start
int g_nRegion = 0;                          // 0x14210c590, region of the item texts
int g_nWatchError = 0;                      // 0x142115d84, failure code of the watcher
extern const egf::EntityID gms2_g_14211e8e0(0);      // 0x14211e8e0, the invalid entity id of the look-at action
int gms2_g_142122f54 = 0;                   // 0x142122f54, the instancing groups may grow

// --- actors of the item billboard window (the hashes the script passes)
extern const unsigned int DAT_142e0346c = 0x012cd8b5;
extern const unsigned int DAT_142e035dc = 0x032767dd;
extern const unsigned int DAT_142e03614 = 0x85359406;
extern const unsigned int DAT_142e03694 = 0xc7f9dd65;
extern const unsigned int DAT_142e0372c = 0xd3b04f05;

// --- progress texts of the file search of the developer build (code page 949)
extern const char DAT_142ec2490[] = "\xb0\xcb\xbb\xf6 \xc1\xdf...";                             // "searching"
extern const char DAT_142ec24a0[] = "%d\xb0\xb3\xc0\xc7 \xc6\xc4\xc0\xcf\xc0\xbb \xc3\xa3\xbe\xd2\xbd\xc0\xb4\xcf\xb4\xd9.";   // "found %d files"

// --- names of the values given to the crash reporter
extern "C" const wchar_t* DAT_1439f8350 = L"ACCOUNT_ID";
extern "C" const wchar_t* DAT_1439f8358 = L"CHAR_NAME";
#endif  // MS2_GMS2

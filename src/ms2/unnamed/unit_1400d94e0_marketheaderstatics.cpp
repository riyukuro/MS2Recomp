// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Dynamic initializers of the header statics of two TUs that
// follow unit_1400d0510's pattern: a null handle and a condition table, then a sort-type name table with a skill/stun
// pair, a condition table and a key-input controller; and a second set of the same kind ending in a condition table,
// a null handle and a key-input controller. The CU names are unknown.
// MS2-UNIT: unit_1400d94e0
// MS2-RANGE: 0x1400d94e0-0x1400d98b0 .text$di
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/ms2recover.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"

#include <egf/EntityID.h>   // B22: was class Unk_BuddyHandle (ctor 0x1401cd100 = egf::EntityID(efd::UInt64))

// first TU
static egf::EntityID s_pointer1(0);   // @0x1400d94e0

#ifdef MS2_GMS2
static CString s_strSortTypeName[7] = { "None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd" };
static CString s_strSkillTag("skill");
static CString s_strStunTag("stun");
static Unk_1402a9d70 s_unk1402a9d70(17, 0.75f, 0.25f, 2.25f, 10);
static CString s_strSkillTag2("skill");
static CString s_strStunTag2("stun");
static CString s_strSortTypeName2[7] = { "None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd" };
static CString s_strSkillTag3("skill");
static CString s_strStunTag3("stun");
#endif  // MS2_GMS2
static Unk_1402a9d70 s_condition1(17, 0.75f, 0.25f, 2.25f, 10);
static CString s_strSortTypeNames1[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill1 = "skill";
static CString s_strStun1 = "stun";
static Unk_1402a9d70 s_condition2(17, 0.75f, 0.25f, 2.25f, 10);
static UICommon::CMyPCKeyInputController s_keyInput1;

// second TU
static CString s_strSortTypeNames2[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill2 = "skill";
static CString s_strStun2 = "stun";
static Unk_1402a9d70 s_condition3(17, 0.75f, 0.25f, 2.25f, 10);
static egf::EntityID s_pointer2(0);   // @0x1400d9860
static UICommon::CMyPCKeyInputController s_keyInput2;
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142ca7120-0x142ca72a0 .text$yd

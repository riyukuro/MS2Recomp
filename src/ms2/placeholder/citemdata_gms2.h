// citemdata_gms2.h - the item table row of the GMS2 client (0x860 bytes), read from its constructor and its per-item
// XML loader. One file per item: every XML element has its own block, the KMS model preset is part of the row
// (the <basic> block with its <slots> and the <customize> block). Included by citemdata.h; the member names are the
// XML attribute names, the block names that KMS does not have are invented.
#pragma once
#include <afxtempl.h>
#include <efd/Matrix3.h>
#include "ms2/placeholder/ccachedata.h"

#include <bitset>
#include <map>
#include "ms2/placeholder/itemcustom.h"
#include "ms2/commonfiles/dungeonmatch.h"   // ItemDummyInfo

enum eItemRank;

class EquipItem : public CPtred     // a further look of the item, from a level on
{
public:
    CString name;                   // +0x18
    EquipItem() : level(0) {}
    CString display;                // +0x20
    unsigned level;                 // +0x28
};

class ItemDropEffect : public CPtred   // <drop> and its row of the drop item asset table
{
public:
    ItemDropEffect();               // 0x14034c980
    int LoadItem(TiXmlElement* pElem);  // 0x14034ca70
    int FUN_14034cd50(CString strDisplay);  // 0x14034cd50 takes the row of the asset table
    void Load(TiXmlElement* pElem); // 0x140358930
    int typeID;                     // +0x18 (default -1)
    bool flag1c;                    // +0x1c (default true)
    bool flag1d;                    // +0x1d
    float unknown20;                // +0x20
    float unknown24;                // +0x24 (default 50.0)
    float scale;                    // +0x28 (default 1.0)
    float getAniSpeed;              // +0x2c
    float dropAniSpeed;             // +0x30
    float beAniSpeed;               // +0x34
    float shadowBias;               // +0x38
    float shadowScale;              // +0x3c
    float bounceHeight;             // +0x40 (default 30.0)
    float bouncePeriod;             // +0x44 (default 1.0)
    efd::Point3 getAni;             // +0x48
    efd::Point3 dropAni;            // +0x54
    efd::Point3 beAni;              // +0x60
    efd::Point3 translation;        // +0x6c
    CString beEffect;               // +0x78
    CString assetName;              // +0x80
    CString dropNif;                // +0x88
    CString dropDisplay;            // +0x90
    CString unknown98;              // +0x98
};
MS2_GMS2_CHECK_SIZE(ItemDropEffect, 0xa0);

struct ItemPeriod                   // <life ...>
{
    ItemPeriod();                   // 0x140350a70
    int Load(TiXmlElement* pElem);  // 0x140350aa0
    int usePeriod;                  // +0x00
    CMsTime expiration;             // +0x08 "expirationPeriod"
    ItemExpirationType expirationType;  // +0x18
    unsigned numberOfWeeksMonths;   // +0x1c
};
MS2_GMS2_CHECK_SIZE(ItemPeriod, 0x20);

struct ItemMaterialSound : public CPtred    // the <material ui> row of the material sound table
{
    ItemMaterialSound();            // 0x140350c50
    int Load(TiXmlElement* pElem);  // 0x140350cb0
    CString name;                   // +0x18
    CString name20;                 // +0x20
};
MS2_GMS2_CHECK_SIZE(ItemMaterialSound, 0x28);

struct ItemLimit                    // <limit ...>
{
    ItemLimit();                    // 0x140350150
    int Load(TiXmlElement* pElem);  // 0x140350210
    bool IsJobAllowed(int nJob);    // 0x140350640
    bool IsJobRecommended(int nJob); // 0x1403506e0
    int IsMeratMarketAllowed();     // 0x140350810
    bool HasJobLimit();             // 0x140350770
    bool FUN_1403507d0();           // transfer type 0 or 6
    int IsShopSell();               // 0x1403507f0
    int FUN_140350850();            // transfer type 2 to 5 or 7
    int IsBreakEnabled();           // 0x140350800
    bool IsSocketTransferEnabled(); // 0x140350820
    unsigned GetRecommendJobMask(); // 0x140350870
    unsigned GetJobLimitMask();     // 0x140350970
    unsigned levelLimit;            // +0x00 (default 1)
    unsigned levelLimitMax;         // +0x04
    unsigned genderLimit;           // +0x08 (default 2 = both)
    ATL::CAtlArray<unsigned> jobLimit;          // +0x10
    ATL::CAtlArray<unsigned> disableJobLimit;   // +0x30
    std::set<int> recommendJobs;    // +0x50
    int transferType;               // +0x60
    int transferTypeVersion;        // +0x64
    int unknown68;                  // +0x68
    int unknown6c;                  // +0x6c (default -1)
    int shopSell;                   // +0x70
    int enableBreak;                // +0x74
    int enableRegisterMeratMarket;  // +0x78
    int tradeLimitRank;             // +0x7c (default 4)
    int exceptEnchant;              // +0x80
    int flag6a;                     // +0x84 "vip"
    int wedding;                    // +0x88
    int vipLevel;                   // +0x8c
    bool enableSocketTransfer;      // +0x90 (default true)
};
MS2_GMS2_CHECK_SIZE(ItemLimit, 0x98);

struct ItemTitle                    // <title maxCount>
{
    ItemTitle();                    // 0x140350a00
    int Load(TiXmlElement* pElem);  // 0x140350a10
    unsigned maxCount;
};

struct ItemInstallData              // <install ...>
{
    ItemInstallData();              // 0x1403526c0
    int Load(TiXmlElement* pElem);  // 0x140352750
    int GetStackable() { return stackable; }
    int FUN_140352990(int nSide);   // the stack mask of a side (4 = below)
    bool FUN_140548cd0();           // 0x1403529b0 space & 6
    bool FUN_140548d10();           // 0x1403529c0 space & 1
    bool HasAllStackableFlags() { return (stackable & 7) == 7; }
    CString asset;                  // +0x00
    CString preset;                 // +0x08
    int space;                      // +0x10
    int placeable;                  // +0x14
    int stackable;                  // +0x18
    int stackableD;                 // +0x1c
    int attachable;                 // +0x20
    int wall;                       // +0x24
    int cubeProp;                   // +0x28
    int animatable;                 // +0x2c
    int generatePhysX;              // +0x30
    int unchangeable;               // +0x34
    int cannotStackAttach;          // +0x38
    unsigned objCode;               // +0x3c
    int funcCode;                   // +0x40
    float staticAngle;              // +0x44
    unsigned indoor;                // +0x48
    efd::Point3 physXdimension;     // +0x4c
    CString mapAttribute;           // +0x58
    CString propCollisionGroup;     // +0x60
    unsigned bankType;              // +0x68
    bool useInstancing;             // +0x6c (default true)
};
MS2_GMS2_CHECK_SIZE(ItemInstallData, 0x70);

// Function tags of an item ("functionTags" of the property node).
enum ItemFunctionTag {
    ITEM_FUNCTION_TAG_NONE = 0,
    ITEM_FUNCTION_TAG_PIECE = 1,    // L"piece"
};

struct ItemProperty                 // <property ...>
{
    ItemProperty();                 // 0x1403516a0
    int Load(TiXmlElement* pElem);  // 0x140351960
    __int64 GetSellPrice(int nRarity);          // 0x140352190
    int FUN_140352150(unsigned nGrade, __int64 nOption);   // 0x140352150 the option is the shown one
    void SetFunctionTags(CStringW strTags);     // 0x140352210
    bool HasFunctionTag(int nTag);  // 0x140352440
    CStringW GetFunctionTags();     // 0x140352490
    CString* GetSlotIcon() { return &slotIcon; }
    __int64 lifeExp;                // +0x00
    __int64 attackExp;              // +0x08
    __int64 adventureExp;           // +0x10
    int skin;                       // +0x18
    int skinType;                   // +0x1c
    int flag08;                     // +0x20
    int flag09;                     // +0x24
    int collection;                 // +0x28
    int doNotPreview;               // +0x2c
    int doNotSkipRender;            // +0x30
    int applyFatiguePenalty;        // +0x34
    int survival;                   // +0x38
    int useSurvival;                // +0x3c
    unsigned slotMax;               // +0x40 (default 1)
    CString slotIcon;               // +0x48
    CString slotIconCustom;         // +0x50
    CString movie;                  // +0x58
    CString xmlData;                // +0x60
    CString presetPath;             // +0x68
    int type;                       // +0x70
    int subtype;                    // +0x74
    int itemGroup;                  // +0x78
    int unknown7c;                  // +0x7c
    CString category;               // +0x80
    CString blackMarketCategory;    // +0x88
    int iconCode;                   // +0x90
    int representOption;            // +0x94 (default -1; 0x23 when the attribute is not known)
    ATL::CAtlMap<eItemRank, __int64> sellPrice;         // +0x98 by grade
    ATL::CAtlMap<eItemRank, __int64> sellPriceCustom;   // +0xe0 by grade
    int reference;                  // +0x128
    unsigned gearScore;             // +0x12c
    ATL::CAtlArray<int> array130;   // +0x130
    bool remakeDisable;             // +0x150
    int tradableCount;              // +0x154
    int tradableCountDeduction;     // +0x158
    int unlimitedEnchantMaxGrade;   // +0x15c
    int unknown160, unknown164;     // +0x160
    int unknown168;                 // +0x168 (default -1)
    unsigned socketDataId;          // +0x16c
    int rePackingLimitCount;        // +0x170
    int rePackingItemConsumeCount;  // +0x174
    int unknown178, unknown17c;     // +0x178
    ATL::CAtlArray<int> rePackingScrollID;  // +0x180
    ATL::CAtlArray<int> array1a0;   // +0x1a0
    int moveDisable;                // +0x1c0
    bool disableDrop;               // +0x1c4
    std::set<ItemFunctionTag> functionTags;     // +0x1c8
};
MS2_GMS2_CHECK_SIZE(ItemProperty, 0x1d8);
MS2_GMS2_CHECK_OFFSET(ItemProperty, type, 0x70);
MS2_GMS2_CHECK_OFFSET(ItemProperty, sellPrice, 0x98);
MS2_GMS2_CHECK_OFFSET(ItemProperty, tradableCount, 0x154);
MS2_GMS2_CHECK_OFFSET(ItemProperty, functionTags, 0x1c8);

struct ItemMutation                 // <mutation interval changeeffect> with its <assets> and <skills>
{
    ItemMutation();                 // 0x140350f30
    int Load(TiXmlElement* pElem);  // 0x140350f80
    int interval;                   // +0x00 (default 2)
    CString changeeffect;           // +0x08
    ATL::CAtlArray<CString> assets; // +0x10
    ATL::CAtlArray<int> skills;     // +0x30
};
MS2_GMS2_CHECK_SIZE(ItemMutation, 0x50);

struct ItemCapTransform             // <CP> <transform>, 0x34 bytes (read as a NiTransform: 14049dc40)
{
    efd::Matrix3 m_Rotate;          // +0x00
    efd::Point3 m_Translate;        // +0x24
    float m_fScale;                 // +0x30
};
MS2_GMS2_CHECK_SIZE(ItemCapTransform, 0x34);

struct ItemModelHead                // <customize> block
{
    ItemModelHead();                // 0x140351080
    int Load(TiXmlElement* pElem);  // 0x1403510d0
    bool FUN_140547130();           // the KMS accessors that are not placed in this image yet
    bool FUN_140547150();
    bool FUN_140547170();
    bool FUN_140547190();
    bool IsCapAttach() { return attach != 0; }
    bool FUN_1405471d0();
    bool FUN_140547230();
    int FUN_140547250() { return colorPalette; }
    int HasHairPony() const { return hairPony; }                // these are always expanded
    int HasDecalScale() const { return decalScale; }
    int HasDecalRotation() const { return decalRotation; }
    int HasDecalTranslation() const { return decalTranslation; }
    int HasCapScale() const { return capScale; }
    int HasCapRotation() const { return xrotation || yrotation || zrotation; }
    int HasColorDetail() const { return colordetail; }
    int HasSecondColor() const { return ch2; }
    int HasScale() const;           // 0x140351450
    int HasRotation() const;        // 0x140351480
    int HasTranslation() const;     // 0x1403514b0
    int GetColorFlag() const;       // 0x1403514d0
    int GetColorDetail() const;     // 0x1403514e0
    int FUN_1403514f0() const;      // a color of either kind
    int FUN_140351510() const;      // anything to customize
    int FUN_140351560() const;      // anything beside the color
    bool HasPalette() const;        // 0x1403515b0
    int GetIdAt(int nIndex) const;
    int FUN_1405472d0(int nIndex) const;
    size_t GetIdCount();
    class MsTransform* GetCapTransform();
    int color;                      // +0x00
    int colordetail;                // +0x04
    int ch0, ch1, ch2;              // +0x08
    int hairPony;                   // +0x14 <HR pony>
    int hairScale;                  // +0x18 <HR scale>
    int decalScale;                 // +0x1c <FD scale>
    int decalRotation;              // +0x20 <FD rotation>
    int decalTranslation;           // +0x24 <FD translation>
    int capScale;                   // +0x28 <CP scale>
    int attach;                     // +0x2c <CP attach>
    int xrotation, yrotation, zrotation;    // +0x30 <CP>
    int colorPalette;               // +0x3c
    int defaultColorIndex;          // +0x40 (default -1)
    ATL::CAtlArray<ItemCapTransform> capTransforms; // +0x48
};
MS2_GMS2_CHECK_SIZE(ItemModelHead, 0x68);

struct ModelFloatList               // <scale> element
{
    ModelFloatList();
    int Load(TiXmlElement* pElem);  // 0x14034def0
    float GetRandomValue() const;   // 0x14034dff0
    float maxValue;                 // +0x00 (default 1.0)
    float minValue;                 // +0x04
    int reverse;                    // +0x08
    ATL::CAtlArray<float> values;   // +0x10
};
MS2_GMS2_CHECK_SIZE(ModelFloatList, 0x30);

struct ModelNamedColor              // <jointangle> element
{
    ModelNamedColor();              // 0x14034cec0
    CString name;                   // +0x00
    float soft;                     // +0x08
    float posz;                     // +0x0c
    float zero;                     // +0x10
    float negz;                     // +0x14
};
MS2_GMS2_CHECK_SIZE(ModelNamedColor, 0x18);

struct ModelFloat3                  // three floats that are copied as one block
{
    float x, y, z;
};
struct ModelDecalCustom             // <custom icon position rotation>
{
    efd::Point3 position;           // +0x00
    efd::Point3 rotation;           // +0x0c
    CString icon;                   // +0x18
};
MS2_GMS2_CHECK_SIZE(ModelDecalCustom, 0x20);

struct ModelPart                    // <asset> element
{
    ModelPart();                    // 0x14034cf00
    int Load(TiXmlElement* pElem);  // 0x14034d060
    int IsWornBy(int nGender, int nWeapon) const;
    CString name0;                  // +0x00 "name"
    CString name8;                  // +0x08 "selfnode"
    CString name10;                 // +0x10 "targetnode"
    CString name18;                 // +0x18 "attachnode"
    int isNif;                      // +0x20
    int pony;                       // +0x24
    unsigned zalign;                // +0x28
    int replace;                    // +0x2c
    int earfold;                    // +0x30
    int ani;                        // +0x34
    int emotionhide;                // +0x38
    unsigned gender;                // +0x3c (default 2 = both)
    float capscale;                 // +0x40
    float mantlescale;              // +0x44
    int ponyIndex;                  // +0x48
    int weapon;                     // +0x4c
    int placeable;                  // +0x50
    ATL::CAtlArray<ModelDecalCustom> customs;       // +0x58
    efd::Point3 rotationMin;        // +0x78
    efd::Point3 rotationMax;        // +0x84
    ATL::CAtlArray<efd::Point3> points;             // +0x90
    ATL::CAtlArray<CString> names;                  // +0xb0
    ModelNamedColor colors[4];      // +0xd0
    std::map<CString, CString> properties;          // +0x130
    std::vector<ItemDummyInfo> entries[2];          // +0x140
};
MS2_GMS2_CHECK_SIZE(ModelPart, 0x170);
MS2_GMS2_CHECK_OFFSET(ModelPart, colors, 0xd0);
MS2_GMS2_CHECK_OFFSET(ModelPart, entries, 0x140);

struct ModelDecal                   // <decal> of a slot (the KMS CharacterDecalData)
{
    ModelDecal();                   // 0x14034e060
#ifdef MS2_GMS2_MODELGROUP_EXPANDED
    __forceinline ~ModelDecal() {}
#endif
    int Read(TiXmlElement* pElem);  // 0x14034e0c0
    CString name0;                  // +0x00
    CString name8;                  // +0x08
    ATL::CAtlArray<ModelDecalCustom> customs;   // +0x10
};
MS2_GMS2_CHECK_SIZE(ModelDecal, 0x30);

struct ModelGroup                   // <slot> element, 0x80 bytes
{
    ModelGroup();                   // 0x14034e4b0
#ifdef MS2_GMS2_MODELGROUP_EXPANDED
    __forceinline ~ModelGroup() {}  // the unit expands the destructors of a group and its decal
#endif
    void Load(TiXmlElement* pElem); // 0x14034e560
    const ModelFloatList* GetFloatList(int nIndex) const;   // 0x14034e800
    const ModelPart* GetPart(int nIndex) const { return &parts[nIndex]; }
    size_t GetFloatListCount() const { return floats.GetCount(); }
    size_t GetPartCount() const { return parts.GetCount(); }
    float GetRandomScale(int nIndex) const;                 // 0x14034e860
    void SetPartName(const CString& strName);               // 0x14034e8f0
    int GetType() const { return type; }
    int GetFloatListSize() const;   // 0x14034e850
    CString name;                   // +0x00 "name": SK, HR, FA, ...
    int type;                       // +0x08 its number (0x14 = none)
    ATL::CAtlArray<ModelPart> parts;        // +0x10
    ModelDecal decal;               // +0x30
    ATL::CAtlArray<ModelFloatList> floats;  // +0x60
};
MS2_GMS2_CHECK_SIZE(ModelGroup, 0x80);

class ItemModelData                 // <basic> and <slots>
{
public:
    ItemModelData();                // 0x14034ef40
    int Load(TiXmlElement* pElem);  // 0x14034efa0
    int GetGroupCount() const;      // 0x14034f310
    const CString& GetFirstGroupName() const;   // 0x14034f320
    int GetFirstGroupType() const;  // 0x14034f360
    const ModelGroup* GetGroup(int nIndex) const;   // 0x14034f3a0
    bool HasStringTag(int nTag) const;          // 0x14034f470
    bool HasAttributeTag(int nTag) const;       // 0x14034f480
    void SetPartName(const CString& strName);   // 0x14034f4d0
    int HasNoSlot() const;          // 0x14034f570
    int IsCap() const;              // 0x14034f5c0
    int IsEar() const;              // 0x14034f610
    int IsEarring() const;          // 0x14034f660
    int IsHair() const;             // 0x14034f6b0
    int IsFaceDecal() const;        // 0x14034f700
    int IsFace() const;             // 0x14034f750
    int IsGlove() const;            // 0x14034f7a0
    int IsShoes() const;            // 0x14034f7f0
    int IsMantle() const;           // 0x14034f840
    int IsMakeup() const;           // 0x14034f890
    int IsOverall() const;          // 0x14034f8e0 clothes and pants in one
    int IsWeapon() const;           // 0x14034f930
    int IsOneHand() const;          // 0x14034f9f0
    int IsTwoHand() const;          // 0x14034fa70 a slot for each hand
    int IsAnyHand() const;          // 0x14034faf0
    int HasSlotName(const CString& strName) const;     // 0x14034fb40
    int HasGroupType(int nType) const;          // 0x14034fc30
    int IsKindOfWord(const CStringW& strWord) const;    // the word of the string table fits the item ("hat", "shoes", ...)
    bool FUN_14054b520();           // the KMS accessors that are not placed in this image yet
    bool FUN_14054b550();
    int FUN_14054b580();
    int FUN_14054b5b0(int nIndex);
    int FUN_14054b5e0(int nIndex);
    size_t FUN_14054b610();
    bool FUN_14054b640();
    ItemModelHead* GetHead();
    ItemModelHead* FUN_14054b690();
    CStringW GetName();
    std::vector<CString>* GetCuttingNames(int nGender);
    unsigned id;                    // +0x00
    int originID;                   // +0x04
    int friendly;                   // +0x08
    int category;                   // +0x0c id / 100000 % 100
    int stringTag;                  // +0x10
    std::bitset<2> attributeTags;   // +0x14
    ATL::CAtlArray<ModelGroup> groups;  // +0x18
    CString name38;                 // +0x38
    CStringW name40;                // +0x40
    CString feature;                // +0x48
    CString locale;                 // +0x50
};
MS2_GMS2_CHECK_SIZE(ItemModelData, 0x58);
MS2_GMS2_CHECK_OFFSET(ItemModelData, groups, 0x18);

struct ItemObjectWeaponSkill        // <objectWeaponSkill skillID skillLevel>
{
    ItemObjectWeaponSkill();        // 0x140350e90
    int LoadXml(TiXmlElement* pElem);   // 0x140350eb0
    unsigned skillId;
    unsigned short skillLevel;
};

struct ItemFusion                   // <fusion fusionable>
{
    ItemFusion();                   // 0x140352c30
    int LoadXml(TiXmlElement* pElem);   // 0x140352c40
    int fusionable;
};

struct ItemPet                      // <pet petID>
{
    ItemPet();                      // 0x140352ca0
    int Load(TiXmlElement* pElem);  // 0x140352cb0
    unsigned petID;
};

struct ItemRide                     // <ride rideBuildScale rideMonster>
{
    ItemRide();                     // 0x140352d10
    int Load(TiXmlElement* pElem);  // 0x140352d20
    float rideBuildScale;
    unsigned rideMonster;
};

struct ItemCutting                  // <cutting> <mesh name gender>
{
    ItemCutting();                  // 0x140352da0
    int Load(TiXmlElement* pElem);  // 0x140352df0
    ATL::CAtlList<CString> names;       // +0x00
    ATL::CAtlList<CString> femaleNames; // +0x30
};
MS2_GMS2_CHECK_SIZE(ItemCutting, 0x60);

struct ItemGem : public CPtred      // <gem system property>
{
    ItemGem();                      // 0x140353180
    int Load(TiXmlElement* pElem);  // 0x1403531c0
    int system;                     // +0x18
    CString property;               // +0x20
};
MS2_GMS2_CHECK_SIZE(ItemGem, 0x28);

struct ItemFunction                 // <function name parameter ...>
{
    ItemFunction();                 // 0x1403534f0
    ~ItemFunction();                // 0x14034b890
    int Load(TiXmlElement* pElem);  // 0x140353540
    int FUN_14054a350();            // 0x1403538d0
    bool HasName() { return !name.IsEmpty(); }
    bool HasXmlValues();
    int GetBoxId();                 // the KMS form
    bool GetBoxIds(std::vector<unsigned>& ids);  // 0x140353940
    CStringW name;                  // +0x00
    ItemFunctionArgs parameter;     // +0x08
    CXmlData xml;                   // +0x78
    int onlyShadowContinent;        // +0xd8
};
MS2_GMS2_CHECK_SIZE(ItemFunction, 0xe0);

struct ItemTool                     // <tool itemPreset itemPresetPath>
{
    ItemTool();                     // 0x140353df0
    int Load(TiXmlElement* pElem);  // 0x140353e40
    CString itemPreset;             // +0x00
    CString itemPresetPath;         // +0x08
};

struct ItemOptionData               // <option ...>
{
    ItemOptionData();               // 0x140353ed0
    unsigned FUN_1403540c0(int nKind);  // the option id of a kind (0 constant, 1 static, 2 random)
    int GetMakeType(int nKind);     // 0x140354110
    int GetOptionRandom();          // 0x140354130
    int Load(TiXmlElement* pElem);  // 0x140353f10
    float optionLevelFactor;        // +0x00 (default 1.0)
    int unknown4;                   // +0x04
    int optionRandom;               // +0x08
    int makeType[3];                // +0x0c constant, static, random
    int unknown18[5];               // +0x18
    int unknown2c;
    unsigned optionID;              // +0x30
    unsigned constantID;            // +0x34 "constant"
    unsigned staticID;              // +0x38 "static"
    unsigned randomID;              // +0x3c "random"
    unsigned titleID;               // +0x40 "title"
    int unknown44, unknown48, unknown4c, unknown50, unknown54;
};
MS2_GMS2_CHECK_SIZE(ItemOptionData, 0x58);

struct ItemMaid                     // <maid maidID>
{
    ItemMaid();                     // 0x140354160
    int Load(TiXmlElement* pElem);  // 0x140354170
    int maidID;
};

struct ItemPCBang                   // <PCBang PCBang>
{
    ItemPCBang();                   // 0x1403541d0
    int Load(TiXmlElement* pElem);  // 0x1403541e0
    int PCBang;
};

struct ItemMusicScore               // <MusicScore ...>
{
    ItemMusicScore();               // 0x140354240
    int LoadXml(TiXmlElement* pElem);           // 0x140354280
    bool IsCustomNote();            // 0x140354370
    int GetNoteLengthMax();         // 0x140354380
    int GetPlayTime();              // 0x140354390
    int GetPlayCount();             // 0x1403543a0
    int GetMasteryValue();          // 0x140354450
    int GetMasteryValueMax();       // 0x140354460
    CStringW GetRecommendCategoryName();        // 0x1403543b0
    int playCount;                  // +0x00
    int masteryValue;               // +0x04
    int masteryValueMax;            // +0x08
    bool isCustomNote;              // +0x0c
    int recommendCategoryId;        // +0x10
    int noteLengthMax;              // +0x14
    CString fileName;               // +0x18
    int playTime;                   // +0x20
};
MS2_GMS2_CHECK_SIZE(ItemMusicScore, 0x28);

class ItemHousing : public CPtred   // <housing ...>
{
public:
    ItemHousing();                  // 0x1403529f0
    int LoadXml(TiXmlElement* pElem, int nItemId);  // 0x140352a70
    int FUN_140549470(int nItemId, __int64 nUid, __int64 nUgc);     // 0x140352bc0
    int GetItemId();
    __int64 price;                  // +0x18
    CStringW categoryTag;           // +0x20
    ItemHousingFilter filter;       // +0x28 (default 100)
    ItemHousingCategory categoryIndex;  // +0x2c (default 10000)
    int priceCount;                 // +0x30 (default 1)
    unsigned trophyID;              // +0x34
    unsigned trophyLevel;           // +0x38 (default 1)
    unsigned short interiorLevel;   // +0x3c (default 1)
    bool hasPrice;                  // +0x3e
    unsigned setItemID;             // +0x40
    bool doNotInstallBlueprint;     // +0x44
};
MS2_GMS2_CHECK_SIZE(ItemHousing, 0x48);

struct ItemShop                     // <Shop systemShopID>
{
    ItemShop();                     // 0x140354470
    int Load(TiXmlElement* pElem);  // 0x140354480
    unsigned systemShopID;
};

class CItemData : public CCacheData, public CValidData<CItemData>
{
public:
    CItemData();             // 0x14053b510
    virtual ~CItemData();    // 0x14053b730
    bool Load(TiXmlElement* pElem);    // 0x14053b830 XML read
    bool Save(void* pParent);    // 0x14053be30 XML write
    bool IsDifferent(const CItemData* pOther);    // 0x14053c170 operator!=
    int GetOriginOrItemId();     // 0x14053c560 (uiitemenchantdialog.cpp)
    int FUN_14053d510();    // 0x14053d510
    int GetStringTag();     // 0x14053c6f0
    int GetItemId();     // 0x14053c510 return the item id (+0x20; sb4, clonecube)
    int GetVipLevel();     // 0x14053fdb0 (ugccubepalette.cpp) required level, 0 when none
    int HasMaidId();    // 0x14053cde0 unique (non-stacking) item
    int GetMaidId();     // 0x14053dd30 the id of the npc the item summons
    int HasCubeTextureMesh();    // 0x14053d6f0 UGC item
    int IsInstallItem();    // 0x14053cb80
    CString GetIconPath(int bCustom = 0); // 0x14053fdd0 the item's display name
    const CString& GetPlainIconPath() const;    // the icon path itself, without the custom one
    // @ITEMDATA-MEMBERS-BEGIN (added by itemdata.cpp)
    void SetItemId(int nId);    // 0x14053c4f0
    void FUN_14053c530();    // 0x14053c530
    int GetRank();    // 0x14053c5a0
    int GetType();    // 0x14053c5c0
    int GetSubtype();    // 0x14053c5e0
    int GetIconCode();    // 0x14053c600
    int GetEquipSubtype();    // 0x14053c620
    int GetParam1();    // 0x14053c650
    int GetParam2();    // 0x14053c670
    int HasStringTag(int nStringTag);    // 0x14053c6b0
    int FUN_14053c710();    // 0x14053c710
    int IsStackable();    // 0x14053c7c0
    int FUN_14053c810();    // 0x140343460
    int FUN_14053c870();    // 0x1403434e0
    int FUN_14053c8b0();    // 0x14053c8b0
    int IsJobAllowed(int nJob);    // 0x14053c8e0 (0x1403435b0: 0 stands for every job, 1 does not)
    int GetEquipLook(__int64 nLevel, CString& strName, CString& strDisplay);    // 0x140344360 the highest look of the level
    int GetEquipLook(unsigned nLevel, CString& strName, CString& strDisplay);   // 0x1403444b0
    int IsMeratMarketAllowed();     // 0x140344600
    int GetCategory();              // 0x140344be0
    int GetModelCategory();         // 0x1403446c0 the item id's digits above 100,000
    unsigned GetGearScore();        // 0x1403450a0
    int IsGenderAllowed(int nGender);     // 0x14053c940 wearable by the gender
    int IsLevelAllowed(const unsigned short& nLevel, int nRarity = 0);   // the rarity is not read    // 0x14053c9a0 (0x1403436d0) the level range of the item
    int FUN_1403436a0(const unsigned short& nLevel);     // the same test, for the tooltip
    int FUN_14053c9e0(int nGender, int nB);    // 0x14053c9e0
    int FUN_14053cae0(int nGender, int nCategory);    // 0x14053cae0
    int IsSkillItem();    // 0x14053cb40
    int FUN_14053cbc0();    // 0x14053cbc0
    int IsGemItem();    // 0x14053cc00
    int IsPetItem();    // 0x14053cc40
    int IsRideItem();    // 0x14053cc80
    int FUN_14053ccc0();    // 0x14053ccc0
    int IsScoreItem();    // 0x14053cd10
    int FUN_14053cd50();    // 0x14053cd50
    int HasFunction();    // 0x14053cd90
    int IsPCBangItem();    // 0x14053ce20
    int FUN_14053ce40();    // 0x14053ce40
    int IsBeautyItem();    // 0x14053ce80
    int IsAvatarColorItem();    // 0x14053cf00
    int FUN_14053cf40();    // 0x14053cf40
    int HasSkinType();    // 0x14053cf90
    bool IsSkin() const { return property.skin != 0; }  // the same field, read in place
    int FUN_14053cfd0();    // 0x14053cfd0
    int FUN_14053d020();    // 0x14053d020
    int FUN_14053d070();    // 0x14053d070
    int FUN_14053d0c0();    // 0x14053d0c0
    int FUN_14053d110();    // 0x14053d110
    int FUN_14053d150();    // 0x14053d150
    int IsVipItem();    // 0x14053d1f0
    int HasWeddingLimit();    // 0x14053d210
    int HasVipLevelLimit();    // 0x14053d230
    int FUN_14053d270();    // 0x14053d270
    int FUN_14053d2b0();    // 0x14053d2b0
    int FUN_14053d2f0();    // 0x14053d2f0
    int FUN_14053d340();    // 0x14053d340
    int FUN_14053d460();    // 0x14053d460
    int FUN_14053d550();    // 0x14053d550
    int FUN_14053d5c0();    // 0x14053d5c0 (0x140343e30) the first slot is an accessory (PD, EA, BE, MT or RI)
    int FUN_14053d600();    // 0x14053d600
    int IsFatiguePenaltyApplied();    // 0x14053d640
    int HasPeriod();    // 0x14053d660
    int IsMeratMarketRegisterable();     // 0x14053d740 (BOOL: the callers test it as an int)
    int FUN_14053d760();    // 0x14053d760
    int FUN_14053d7c0();    // 0x14053d7c0
    int FUN_14053d800();    // 0x14053d800
    int FUN_14053d840();    // 0x14053d840
    int IsCoinItem();    // 0x14053d880
    int IsLapenshardType();    // 0x14053d8c0
    int FUN_14053d900();    // 0x14053d900
    int FUN_14053d940();    // 0x14053d940
    int IsPieceItem();    // 0x14053d990
    int IsGachaCoinItem();    // 0x14053d9d0
    int HasOpenGachaBoxFunction();    // 0x14053da20
    int HasQuestStartFunction();    // 0x14053dad0
    int CanRegisterMeratMarket();    // 0x14053db80
    int GetSkillId();    // 0x14053dc20
    unsigned short GetSkillLevel();    // 0x14053dc40
    unsigned short GetSkillLevel(int nRank);    // GMS2 only: the row has one level for all ranks
    int GetPetId();    // 0x14053dc60
    int FUN_14053dc90();    // 0x14053dc90
    int GetBankId();    // 0x14053dce0
    int GetRideeId();    // 0x14053dd80
    int GetShopId();    // 0x14053ddb0
    int GetGlideItemId();    // 0x14053dde0
    int GetMergeOptionId();    // 0x14053de10
    int GetSkinType();    // 0x14053de40
    int GetSlotMax();    // 0x14053de60
    int GetInstrumentId();    // 0x14053de80
    int GetOpenGachaBoxParam0();    // 0x14053dec0
    int GetOpenGachaBoxParam1();    // 0x14053df20
    int GetQuestStartQuestId();    // 0x14053df80
    int IsFunctionName(CStringW strName);    // 0x14053dfd0
    int HasExpandInvenFunction();    // 0x14053e010
    int HasExpandCharacterSlotFunction();    // 0x14053e070
    int HasUGCMapPackageFunction();    // 0x14053e0d0
    int IsCashItem();    // 0x14053e130
    int IsCustomizable();    // 0x14053e170
    int FUN_14053e210();    // 0x14053e210
    int FUN_14053e260();    // 0x14053e260
    int FUN_14053e2b0(int nIndex);    // 0x14053e2b0
    int FUN_14053e310(int nIndex);    // 0x14053e310
    int FUN_14053e370();    // 0x14053e370
    int GetMultiColorCount();    // 0x14053e3c0
    int FUN_14053e410();    // 0x14053e410
    bool FUN_14053e460();    // 0x14053e460
    int FUN_14053e530();    // 0x14053e530
    int HasAdditionalEffect();    // 0x14053e670
    Unk_PayloadPtr<CItemExtraData> CreateExtraData();    // 0x14053e6c0
    int IsMoveDisabled();    // 0x14053e8e0
    int FUN_14053e900();    // 0x14053e900
    bool FUN_14053e940();    // 0x14053e940
    int GetUnlimitedEnchantMaxGrade();    // 0x14053e9e0
    unsigned long long GetSellPrice(int nRank);    // 0x14053ea00
    void LoadModel();    // 0x14053eb20
    ItemModelData* GetModelOrEmpty();    // 0x14053eba0
    int GetItemPreset();    // 0x14053ec50
    ItemModelHead* FUN_14053ec70();    // 0x14053ec70 the <customize> block of the model data
    const CString& GetMaterialSoundName();      // the sound of picking the item up
    const CString& GetMaterialDropSoundName();  // the sound of putting it down, using, equipping or storing it
    int FUN_14053ecf0();    // 0x14053ecf0 always true
    void FUN_14053ed00();    // 0x14053ed00
    int FUN_14053ef40();    // 0x14053ef40
    unsigned char FUN_14053ef80();    // 0x14053ef80
    int GetConstantId();    // 0x14053efd0
    int FUN_14053eff0(int nType);    // 0x14053eff0
    int GetOptionLevel();    // 0x14053f080
    int GetOptionLevelFactor();    // 0x14053f0a0
    int FUN_14053f0d0(int nRank);    // 0x14053f0d0
    int FUN_14053f390(int nBase, int nIdx);    // 0x14053f390
    double FUN_14053f430(int nSub);    // 0x14053f430
    double FUN_14053f4f0(int nIdx);    // 0x14053f4f0
    double FUN_14053f620(int nIdx);    // 0x14053f620
    int HasStat(long long nParam);    // 0x14053f750
    int FUN_14053f7c0();    // 0x14053f7c0
    int FUN_14053fd90();    // 0x14053fd90
    int IsMultiRidingItem();        // 0x140343960
    int HasNoSlotModel();           // 0x140343b70 (the forwarders of the model block that are not in the header)
    int IsFaceModel();              // 0x140343bc0
    int IsWeaponModel();            // 0x140343d70
    int IsTwoHandModel();           // 0x140343d90
    int IsAnyHandModel();           // 0x140343db0
    int FUN_140343ca0();            // subtype 2
    int FUN_140343fa0();            // subtype 8
    int FUN_140344140();            // subtype 0x14
    int FUN_140344160();            // type 0xf
    int FUN_140344180();            // type 0x13
    int FUN_1403441a0();            // type 0x10
    int FUN_1403441e0();            // type 0x14 with a shop
    int IsSurvivalItem();           // 0x140344230
    int FUN_140344970();            // item group 3
    int GetGemSystem();             // 0x140344f40 0 when it is no gem
    int HasClothesSlot();           // 0x140343cc0
    int HasPantsSlot();             // 0x140343cf0
    int FUN_1403439a0();            // type 0x11
    // @ITEMDATA-MEMBERS-END

    CCacheData cache30;             // +0x30
    ATL::CAtlList<MS2Ptr<EquipItem> > equipItems;   // +0x58
    ItemDropEffect drop;            // +0x88 <drop>
    ItemPeriod period;              // +0x128
    ItemModelData model;            // +0x148 <basic>, <slots>
    ItemMaterialSound materialSound;    // +0x1a0
    ItemLimit limit;                // +0x1c8
    ItemSkill skill;                // +0x260
    ItemTitle title;                // +0x268
    ItemInstallData install;        // +0x270
    ItemMaterial material;          // +0x2e0
    ItemProperty property;          // +0x2e8
    ItemMutation mutation;          // +0x4c0
    ItemModelHead customize;        // +0x510
    ItemFusion fusion;              // +0x578
    ItemPet pet;                    // +0x57c
    ItemRide ride;                  // +0x580
    ItemCutting cutting;            // +0x588
    ItemUccMesh cubeTextureName;    // +0x5e8
    ItemEffect effect;              // +0x5f0
    ItemGem gem;                    // +0x620
    ItemAdditionalEffect additionalEffect;  // +0x648
    ItemFunction function;          // +0x690
    ItemObjectWeaponSkill objectWeaponSkill;    // +0x770
    ItemTool tool;                  // +0x778
    ItemOptionData option;          // +0x788
    ItemMaid maid;                  // +0x7e0
    ItemPCBang pcBang;              // +0x7e4
    ItemMusicScore musicScore;      // +0x7e8
    ItemHousing housing;            // +0x810
    ItemShop shop;                  // +0x858
};
MS2_GMS2_CHECK_SIZE(CItemData, 0x860);
MS2_GMS2_CHECK_OFFSET(CItemData, model, 0x148);
MS2_GMS2_CHECK_OFFSET(CItemData, limit, 0x1c8);
MS2_GMS2_CHECK_OFFSET(CItemData, property, 0x2e8);
MS2_GMS2_CHECK_OFFSET(CItemData, customize, 0x510);
MS2_GMS2_CHECK_OFFSET(CItemData, function, 0x690);
MS2_GMS2_CHECK_OFFSET(CItemData, housing, 0x810);

MS2Ptr<CItemData> LoadItemData(unsigned nItemId, bool bLocalOnly);  // 0x1403451e0 the row from the cache or its file

// Bodies the image has inlined in other units (as in citemdata.h, a unit that defines one itself gets the SKIP macro).
#ifndef MS2_GMS2_SKIP_CItemData__GetItemId
inline int CItemData::GetItemId()
{
    return model.id;
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__GetType
inline int CItemData::GetType()
{
    return property.type;
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__GetPlainIconPath
inline const CString& CItemData::GetPlainIconPath() const
{
    return property.slotIcon;
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__GetSubtype
inline int CItemData::GetSubtype()
{
    return property.subtype;
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__GetIconCode
inline int CItemData::GetIconCode()
{
    return property.iconCode;
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__GetEquipSubtype
inline int CItemData::GetEquipSubtype()
{
    return model.category;
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__GetStringTag
inline int CItemData::GetStringTag()
{
    return model.stringTag;
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__HasStringTag
inline int CItemData::HasStringTag(int nStringTag)
{
    return nStringTag == model.stringTag;
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__GetPetId
inline int CItemData::GetPetId()
{
    return pet.petID;
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__GetRideeId
inline int CItemData::GetRideeId()
{
    return ride.rideMonster;
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__GetMaidId
inline int CItemData::GetMaidId()
{
    return maid.maidID;
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__GetShopId
inline int CItemData::GetShopId()
{
    return shop.systemShopID;
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__GetBankId
inline int CItemData::GetBankId()
{
    return install.bankType;
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__IsFatiguePenaltyApplied
inline int CItemData::IsFatiguePenaltyApplied()
{
    return property.applyFatiguePenalty;
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__GetUnlimitedEnchantMaxGrade
inline int CItemData::GetUnlimitedEnchantMaxGrade()
{
    return property.unlimitedEnchantMaxGrade;
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__GetConstantId
inline int CItemData::GetConstantId()
{
    return option.constantID;
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__GetOptionLevelFactor
inline int CItemData::GetOptionLevelFactor()
{
    return option.optionLevelFactor;
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__FUN_14053eff0
inline int CItemData::FUN_14053eff0(int nType)
{
    return option.randomID;
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__FUN_14053e900
inline int CItemData::FUN_14053e900()
{
    return gem.system;
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__GetModelOrEmpty
inline ItemModelData* CItemData::GetModelOrEmpty()
{
    return &model;
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__FUN_14053ec70
inline ItemModelHead* CItemData::FUN_14053ec70()
{
    return &customize;
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__GetMaterialSoundName
inline const CString& CItemData::GetMaterialSoundName()
{
    return materialSound.name;
}
inline const CString& CItemData::GetMaterialDropSoundName()
{
    return materialSound.name20;
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__IsSkillItem
inline int CItemData::IsSkillItem()
{
    return GetType() == 5;
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__FUN_14053cf40
inline int CItemData::FUN_14053cf40()
{
    return model.IsEar();
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__FUN_14053cfd0
inline int CItemData::FUN_14053cfd0()
{
    return model.IsHair();
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__FUN_14053d070
inline int CItemData::FUN_14053d070()
{
    return model.IsFaceDecal();
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__FUN_14053d020
inline int CItemData::FUN_14053d020()
{
    return model.IsFace();
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__FUN_14053d2f0
inline int CItemData::FUN_14053d2f0()
{
    return model.IsWeapon();
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__FUN_14053d340
inline int CItemData::FUN_14053d340()
{
    return model.IsOneHand();
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__FUN_14053d460
inline int CItemData::FUN_14053d460()
{
    return model.IsTwoHand();
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__IsAvatarColorItem
inline int CItemData::IsAvatarColorItem()
{
    return model.HasNoSlot();
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__FUN_14053d2b0
inline int CItemData::FUN_14053d2b0()
{
    return model.IsOverall();
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__FUN_14053d510
inline int CItemData::FUN_14053d510()
{
    return model.IsAnyHand();
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__FUN_14053dc90
inline int CItemData::FUN_14053dc90()
{
    return objectWeaponSkill.skillId;
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__IsCustomizable
inline int CItemData::IsCustomizable()
{
    return customize.HasPalette();
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__FUN_14053e2b0
inline int CItemData::FUN_14053e2b0(int)
{
    return customize.defaultColorIndex;
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__FUN_14053e310
inline int CItemData::FUN_14053e310(int)
{
    return customize.defaultColorIndex;
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__FUN_14053e210
inline int CItemData::FUN_14053e210()
{
    return customize.FUN_140351560();
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__GetOriginOrItemId
inline int CItemData::GetOriginOrItemId()
{
    return GetItemId();
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__FUN_14053d0c0
inline int CItemData::FUN_14053d0c0()
{
    return model.IsMakeup();
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__FUN_14053e260
inline int CItemData::FUN_14053e260()
{
    return customize.colorPalette;
}
#endif
#ifndef MS2_GMS2_SKIP_CItemData__IsGenderAllowed
inline int CItemData::IsGenderAllowed(int nGender)
{
    if (limit.genderLimit == 2)
        return 1;
    return limit.genderLimit == nGender ? 1 : 0;
}
#endif

// The rank of an item id comes from the option table of the items (gms2/include/ms2_gms2_small.h).
// @gms 0x14038a220 ?GetRank@Unk_GmsItemRankTable@@QEAAHH@Z
// @gms 0x14038a450 ?GetRankOrOne@Unk_GmsItemRankTable@@QEAAHH@Z

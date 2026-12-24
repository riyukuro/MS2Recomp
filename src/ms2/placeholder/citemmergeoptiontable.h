// citemmergeoptiontable.h - CItemMergeOptionTable (RTTI .?AVCItemMergeOptionTable@@, 0x20 bytes), the item merge option
// tables of Table/itemMergeOptionBase.xml (owner: commonfiles\itemmergeoptiontable.cpp). NOT an original header.
// Bases: TSingleton<CItemMergeOptionTable> at +0x0, CValidData<CItemMergeOptionTable> at +0x8. A TSingleton that
// CGameApp::InitInstance (?\ms2.cpp) creates; the xml is loaded by LoadItemMergeOptionBase.
#pragma once

#include <map>

#include "ms2/ms2layout.h"
#include "ms2/commonfiles/os.h"
#include "ms2/placeholder/cvaliddata.h"
#include "ms2/placeholder/citemmergeoptionproxy.h"
#include "ms2/commonfiles/itemenchantinfo.h"

class CItemData;
class CItem;

#ifndef MS2_GMS2
class CItemMergeOptionTable : public TSingleton<CItemMergeOptionTable>,
                              public CValidData<CItemMergeOptionTable>
{
public:
    typedef MS2Ptr<CItemMergeOptionData> DataPtr;

    CItemMergeOptionTable();                                // 0x1405bfba0
    virtual ~CItemMergeOptionTable();                       // 0x1405bfc10

    void LoadItemMergeOptionBase();                                   // loads the xml
    DataPtr GetMergeData(int nItemId, int nMaterialId);   // the slot data of a merge pair, null when it cannot merge
    bool GetFirstNormalOption(int nCategory, int* pNormal);          // the first normal option of an item's slot
    bool GetFirstSpecialOption(int nCategory, int* pSpecial);         // the first special option of an item's slot
    CItemMergeOptionVariation* FUN_1405c0610(int nItemId, int nNormal);   // the whole-range variation of a normal option (null: none)
    CItemMergeOptionVariation* FUN_1405c0740(int nItemId, int nSpecial);  // the whole-range variation of a special option (null: none)
    int FUN_1405c0870(int nItemId, int nMaterialId, int nFlag, int nOption, MS2Ptr<BaseOption> spValue);
    int FUN_1405c0a70(int nItemId, int nMaterialId, int nFlag, int nOption, MS2Ptr<BaseOption> spValue);
    int FUN_1405c0c70(int nItemId, int nMaterialId, int nFlag, int nOption, MS2Ptr<BaseOption> spValue);
    int FUN_1405c0e80(int nItemId, int nMaterialId, int nFlag, int nOption, MS2Ptr<BaseOption> spValue);
    CStringW GetMergeOptionDescription(MS2Ptr<CItem> spItem, int nFlag);    // the description of an item's merge options
    DataPtr FindMergeData(int nItemId, int nMaterialId);
    DataPtr FUN_1405c1f40(int nCategory);

    static bool s_bInit;                                    // the "initialized" flag of CValidData
    static void CheckInit();                                // 0x1405c53b0
    static void SetInit(bool b);                            // 0x1405c79d0

private:
    MS2_LAYOUT_FRIEND;
    std::map<std::pair<int, int>, DataPtr> m_data;          // +0x10 (item category, part) -> slot data
};
MS2_CHECK_SIZE(CItemMergeOptionTable, 0x20);
#else   // MS2_GMS2
#include "ms2/placeholder/options_gms2.h"
// The key of the two tables: an item (itemMergeOptionBase.xml) or a material (itemMergeOptionMaterial.xml), the merge step
// and the equip part (-1 for every part).
struct Unk_MergeKey
{
    Unk_MergeKey(int nId, int nStep, int nPart) : m_nId(nId), m_nStep(nStep), m_nPart(nPart) {}
    bool operator<(const Unk_MergeKey& o) const
    {
        if (m_nId == o.m_nId)
        {
            if (m_nStep == o.m_nStep)
                return m_nPart < o.m_nPart;
            return m_nStep < o.m_nStep;
        }
        return m_nId < o.m_nId;
    }
    int m_nId;
    int m_nStep;
    int m_nPart;
};
class CItemMergeOptionTable : public TSingleton<CItemMergeOptionTable>,
                              public CValidData<CItemMergeOptionTable>
{
public:
    typedef MS2Ptr<CItemMergeOptionData> DataPtr;
    typedef std::map<Unk_MergeKey, DataPtr> DataMap;

    CItemMergeOptionTable();
    virtual ~CItemMergeOptionTable();

    int LoadItemMergeOptionBase();
    DataPtr GetMergeData(MS2Ptr<CItem> spItem, MS2Ptr<CItem> spMaterial, int nStep);  // null when the pair cannot merge
    int GetMergeKind(int nItemId);                  // 1: the ranges depend on the item, 2: on the material alone, 0: no merge scroll
    int IsStaticStat(int nMaterialId, int nStat);
    int IsStaticSpecial(int nMaterialId, int nSpecial);
    int GetStatStep(int nMaterialId, int nStat);    // the merge step of an option, -1 when it has none
    int GetSpecialStep(int nMaterialId, int nSpecial);
    int IsStatInBestRange(int nItemId, int nMaterialId, int nStep, int nStat, MS2Ptr<StatOption> spValue);
    int IsSpecialInBestRange(int nItemId, int nMaterialId, int nStep, int nSpecial, MS2Ptr<SpecialOption> spValue);
    int IsStatAtMaximum(int nItemId, int nMaterialId, int nStep, int nStat, MS2Ptr<StatOption> spValue);
    int IsSpecialAtMaximum(int nItemId, int nMaterialId, int nStep, int nSpecial, MS2Ptr<SpecialOption> spValue);
    CItemMergeOptionVariation* GetStatRange(int nMaterialId, int nStat);    // the whole range, null when it has none
    CItemMergeOptionVariation* GetSpecialRange(int nMaterialId, int nSpecial);
    int MakePreset(MS2Ptr<class Unk_ItemOptionPreset> spPreset, MS2Ptr<class CItemOption> spOption);   // rolls the merge groups
    CStringW GetMergeOptionDescription(MS2Ptr<CItem> spItem, int nFlag);    // the description of an item's merge options
    DataPtr FindMergeData(int nItemId, int nMaterialId, int nStep);
    DataPtr FindMaterialData(int nMaterialId, int nStep);
    DataPtr FindBaseData(int nItemId, int nMaterialId, int nStep);

    static bool s_bInit;                                    // the "initialized" flag of CValidData
    static void SetInit(bool b);

private:
    DataMap m_base;                                         // +0x10 itemMergeOptionBase.xml
    DataMap m_material;                                     // +0x20 itemMergeOptionMaterial.xml
};
MS2_GMS2_CHECK_SIZE(CItemMergeOptionTable, 0x30);
#endif  // !MS2_GMS2

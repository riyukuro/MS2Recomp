// itemdroptable_gms2.h - the item drop tables of the GMS2 client, included by itemdroptable.h. The data read from the xml
// (ItemDropData*) and the drop entry built from it (CItemDrop, RTTI) are two classes here, one class in the KMS client.
// Class names: CItemDropInitParam, CItemDrop, CGlobalDrop and CIndividualDrop from RTTI, the others as in the KMS header;
// ItemDropGlobalGroup, ItemDropGlobalBox and ItemDropIndividualGroup have no RTTI. See gms2/docs/common.md.
#pragma once

#ifdef MS2_GMS2
class ItemDropData : public CPtred                          // RTTI CItemDropData
{
public:
    virtual bool Load(TiXmlElement* pElem);
    virtual CString GetTypeName();
    virtual bool IsGlobalDrop() const { return false; }     // names of these two: ours, the image has only the answers
    virtual bool IsIndividualDrop() const { return false; }

    MS2_LAYOUT_FRIEND;
    unsigned m_itemID = 0;                                  // +0x18
    unsigned m_itemID2 = 0;                                 // +0x1c
    unsigned m_weight = 0;                                  // +0x20
    bool m_assistBonus = false;                             // +0x24
    int m_uiItemRank = 0;                                   // +0x28 "PackageUIShowGrade"
    bool m_constraintsQuest = false;                        // +0x2c
    int m_enchantLevel = 0;                                 // +0x30
    int m_petLevel = 1;                                     // +0x34
    unsigned m_socketDataID = 0;                            // +0x38
    bool m_tradableCountDeduction = false;                  // +0x3c
    bool m_isBindCharacter = false;                         // +0x3d
    bool m_rePackingLimitCountDeduction = false;            // +0x3e
    bool m_disableBreak = false;                            // +0x3f
    bool m_showIconOnGachaUI = true;                        // +0x40
};
MS2_GMS2_CHECK_SIZE(ItemDropData, 0x48);

class ItemDropDataGlobal : public ItemDropData              // RTTI CItemDropDataGlobal
{
public:
    virtual bool Load(TiXmlElement* pElem);
    virtual CString GetTypeName();
    virtual bool IsGlobalDrop() const { return true; }

    MS2_LAYOUT_FRIEND;
    unsigned m_minLevel = 0;                                // +0x48
    unsigned m_maxLevel = 0;                                // +0x4c
};
MS2_GMS2_CHECK_SIZE(ItemDropDataGlobal, 0x50);

class ItemDropDataIndividual : public ItemDropData          // RTTI CItemDropDataIndividual
{
public:
    virtual bool Load(TiXmlElement* pElem);
    virtual CString GetTypeName();
    virtual bool IsIndividualDrop() const { return true; }

    MS2_LAYOUT_FRIEND;
    unsigned m_properJobWeight = 0;                         // +0x48
    unsigned m_imProperJobWeight = 0;                       // +0x4c
    bool m_isAnnounce = false;                              // +0x50
    ItemDropTooltip m_showTooltip = (ItemDropTooltip)0;     // +0x54
};
MS2_GMS2_CHECK_SIZE(ItemDropDataIndividual, 0x58);

// One <v>/<individualDropBox> element: the data and the values of the drop entry.
class CItemDropInitParam : public CPtred
{
public:
    virtual bool Load(MS2Ptr<ItemDropData> pData, TiXmlElement* pElem, unsigned nBoxId, const CString& strFile);

    MS2_LAYOUT_FRIEND;
    MS2Ptr<ItemDropData> m_pData;                           // +0x18
    int m_minCount = 0;                                     // +0x28
    int m_maxCount = 0;                                     // +0x2c
    std::vector<unsigned> m_mapDependency;                  // +0x30
    std::vector<unsigned> m_grade;                          // +0x48
    std::vector<unsigned> m_gradeProbability;               // +0x60
};
MS2_GMS2_CHECK_SIZE(CItemDropInitParam, 0x78);

// A drop entry.
class CItemDrop
{
public:
    // The rank to drop: a random option rank when no grade list is given.
    virtual int GetDropRank(int nArg, int nLevel, bool bAssist);
    virtual int PickGrade();

    void Init(MS2Ptr<CItemDropInitParam> pParam);
    BOOL Check(unsigned nMapId, bool bAssist, ItemDropFilter* pFilter);
    void SetMapDependency(const std::vector<unsigned>& maps)
    {
        for (size_t i = 0; i < maps.size(); ++i)
            m_mapDependency.insert(maps[i]);
    }
    void SetGrade(const std::vector<unsigned>& grades, const std::vector<unsigned>& weights)
    {
        for (size_t i = 0; i < grades.size(); ++i)
            m_grade.Register(weights[i], (ItemDropGrade)grades[i]);
    }
    unsigned GetCount();
    unsigned GetCountScaled(float fRate);
    BOOL HasGrade(ItemDropGrade nGrade);

    unsigned GetItemId()
    {
        if (m_pData)
            return m_pData->m_itemID;
        return 0;
    }
    unsigned GetItemId2()
    {
        if (m_pData)
            return m_pData->m_itemID2;
        return 0;
    }
    unsigned GetWeight()
    {
        if (m_pData)
            return m_pData->m_weight;
        return 0;
    }
    int GetRank()
    {
        if (m_pData)
            return m_pData->m_uiItemRank;
        return 0;
    }
    int GetEnchantLevel()
    {
        if (m_pData)
            return m_pData->m_enchantLevel;
        return 0;
    }
    int GetPetLevel()
    {
        if (m_pData)
            return m_pData->m_petLevel;
        return 0;
    }
    unsigned GetSocketDataId()
    {
        if (m_pData)
            return m_pData->m_socketDataID;
        return 0;
    }
    bool IsTradableCountDeduction()
    {
        if (m_pData)
            return m_pData->m_tradableCountDeduction;
        return false;
    }
    bool IsBindCharacter()
    {
        if (m_pData)
            return m_pData->m_isBindCharacter;
        return false;
    }
    bool IsRePackingLimitCountDeduction()
    {
        if (m_pData)
            return m_pData->m_rePackingLimitCountDeduction;
        return false;
    }
    bool IsDisableBreak()
    {
        if (m_pData)
            return m_pData->m_disableBreak;
        return false;
    }
    bool IsShowIconOnGachaUI()
    {
        if (m_pData)
            return m_pData->m_showIconOnGachaUI;
        return true;
    }

    MS2_LAYOUT_FRIEND;
    MS2Ptr<ItemDropData> m_pData;                           // +0x08
    std::set<unsigned> m_mapDependency;                     // +0x18
    ItemDropCount m_count;                                  // +0x28
    ItemDropPicker<ItemDropGrade> m_grade;                  // +0x30
};
MS2_GMS2_CHECK_SIZE(CItemDrop, 0x48);

class CGlobalDrop : public CItemDrop
{
public:
    void Init(MS2Ptr<CItemDropInitParam> pParam);
    void SetLevelRange(int nMin, int nMax) { m_minLevel = nMin; m_maxLevel = nMax; }

    MS2_LAYOUT_FRIEND;
    MS2Ptr<ItemDropDataGlobal> m_pGlobal;                   // +0x48
    int m_minLevel = 0;                                     // +0x58
    int m_maxLevel = 0;                                     // +0x5c
};
MS2_GMS2_CHECK_SIZE(CGlobalDrop, 0x60);

class CIndividualDrop : public CItemDrop
{
public:
    void Init(MS2Ptr<CItemDropInitParam> pParam);
    unsigned GetProperJobWeight()
    {
        if (m_pIndividual)
            return m_pIndividual->m_properJobWeight;
        return 0;
    }
    unsigned GetImProperJobWeight()
    {
        if (m_pIndividual)
            return m_pIndividual->m_imProperJobWeight;
        return 0;
    }
    // True when the item has a weight for the job: the proper one for a recommended job, else the improper one.
    bool HasJobWeight(struct ItemLimit& limit, int nJob);
    bool IsAnnounce()
    {
        if (m_pIndividual)
            return m_pIndividual->m_isAnnounce;
        return false;
    }
    ItemDropTooltip GetShowTooltip()
    {
        if (m_pIndividual)
            return m_pIndividual->m_showTooltip;
        return (ItemDropTooltip)0;
    }

    MS2_LAYOUT_FRIEND;
    MS2Ptr<ItemDropDataIndividual> m_pIndividual;           // +0x48
};
MS2_GMS2_CHECK_SIZE(CIndividualDrop, 0x58);

// A global drop set: every drop, and the drops of each level.
class ItemDropGlobalGroup
{
public:
    ~ItemDropGlobalGroup();
    void Add(CGlobalDrop* pDrop);

    MS2_LAYOUT_FRIEND;
    std::map<unsigned, std::vector<CGlobalDrop*>> m_byLevel;    // +0x00
    std::vector<CGlobalDrop*> m_items;                      // +0x10
};
MS2_GMS2_CHECK_SIZE(ItemDropGlobalGroup, 0x28);

class ItemDropGlobalBox
{
public:
    ItemDropGlobalBox();
    bool Load(TiXmlElement* pElem, unsigned nBoxId, const CString& strFile);
    unsigned GetDropCount(float fRate) const;
    bool CheckMap(int nMapId);
    bool CheckContinent(int nMapId);
    bool CheckMapType(int nMapId);

    MS2_LAYOUT_FRIEND;
    std::map<int, ItemDropPicker<int>> m_dropCount;         // +0x00 keyed by the drop rate in percent
    std::vector<unsigned> m_globalDropSetIDs;               // +0x10
    bool m_isApplySmartDrop;                                // +0x28
    bool m_isSharedDrop;                                    // +0x29
    bool m_isApplySmartGenderDrop;                          // +0x2a
    int m_continentCondition;                               // +0x2c
    ItemDropMapType m_mapTypeCondition;                     // +0x30
};
MS2_GMS2_CHECK_SIZE(ItemDropGlobalBox, 0x38);

class ItemDropIndividualGroup
{
public:
    ItemDropIndividualGroup();
    ~ItemDropIndividualGroup();
    unsigned GetDropGroupID() const { return m_dropGroupID; }
    bool IsApplySmartGenderDrop() const { return m_isApplySmartGenderDrop; }
    bool Load(unsigned nGroupId, TiXmlElement* pElem, unsigned nBoxId, const CString& strFile);
    int PickDropCount();
    void Add(CIndividualDrop* pDrop);

    MS2_LAYOUT_FRIEND;
    unsigned m_dropGroupID;                                 // +0x00
    ItemDropPicker<int> m_dropCount;                        // +0x08 dropCount/dropCountProbability
    ItemDropPicker<CIndividualDrop*> m_dataPicker;          // +0x20
    std::vector<CIndividualDrop*> m_items;                  // +0x38
    unsigned m_dropGroupMinLevel;                           // +0x50
    unsigned m_smartDropRate;                               // +0x54
    bool m_isSharedDrop;                                    // +0x58
    bool m_isApplySmartGenderDrop;                          // +0x59
    bool m_serverDrop;                                      // +0x5a
};
MS2_GMS2_CHECK_SIZE(ItemDropIndividualGroup, 0x60);

class ItemDropIndividualBox
{
public:
    ~ItemDropIndividualBox();

    std::map<unsigned, ItemDropIndividualGroup*> m_groups;  // +0x00 the groups by "dropGroup"
};
MS2_GMS2_CHECK_SIZE(ItemDropIndividualBox, 0x10);

// The drop request (the dropper and the looter).
struct ItemDropContext
{
    ItemDropContext()
        : m_unk_00(0), m_unk_08(0), m_job(0), m_gender(2), m_mapId(0), m_isOwner(true), m_unk_1c(1.0f), m_level(0),
          m_userLevel(0), m_rankArg(1), m_isAssist(true), m_dropRate(1.0f), m_serverDrop(false), m_pFilter(0)
    {
    }
    // The level the global drop tables are checked against.
    int GetLevel();

    void* m_unk_00;                                         // +0x00
    int m_unk_08;                                           // +0x08
    int m_job;                                              // +0x0c
    int m_gender;                                           // +0x10 (2: any)
    int m_mapId;                                            // +0x14
    bool m_isOwner;                                         // +0x18
    float m_unk_1c;                                         // +0x1c
    int m_level;                                            // +0x20
    int m_userLevel;                                        // +0x24
    int m_rankArg;                                          // +0x28
    bool m_isAssist;                                        // +0x2c
    float m_dropRate;                                       // +0x30
    bool m_serverDrop;                                      // +0x34
    ItemDropFilter* m_pFilter;                              // +0x38
};
MS2_GMS2_CHECK_SIZE(ItemDropContext, 0x40);

class ItemDropResult : public ItemAble, public CPtred       // RTTI CResultDropItem
{
public:
    ItemDropResult();
    ItemDropResult(unsigned nItemId, unsigned nCount, int nRank, int nEnchant, unsigned nWeight, unsigned nTotalWeight,
                   unsigned nGroupId, bool bSmartGender, bool bAnnounce, int nTooltip, bool bTradable,
                   bool bIsBind, bool bRePacking, bool bDisableBreak);
    bool operator<(ItemDropResult& o);
    virtual unsigned int vfunc_o18_0();                     // item id
    virtual int vfunc_o18_1();                              // rank
    virtual unsigned int vfunc_o18_2();                     // count
    virtual bool vfunc_o18_3();                             // tradable count deduction
    bool IsRePackingLimitCountDeduction();
    bool IsDisableBreak();
    bool Set(CIndividualDrop* pDrop);
    double GetProbability();
    bool HasItemLife() { return false; }                    // no item life in this client
    void SetRank(int nRank);

    unsigned m_itemId;                                      // +0x20
    unsigned m_count;                                       // +0x24
    unsigned m_maxCount;                                    // +0x28
    int m_rank;                                             // +0x2c
    bool m_bAnnounce;                                       // +0x30
    int m_enchant;                                          // +0x34
    int m_petLevel;                                         // +0x38
    unsigned m_socketDataId;                                // +0x3c
    int m_tooltip;                                          // +0x40
    bool m_tradableCountDeduction;                          // +0x44
    bool m_rePackingLimitCountDeduction;                    // +0x45
    bool m_isBindCharacter;                                 // +0x46
    bool m_disableBreak;                                    // +0x47
    bool m_bServerDrop;                                     // +0x48
    bool m_showIconOnGachaUI;                               // +0x49
    unsigned m_weight;                                      // +0x4c
    unsigned m_totalWeight;                                 // +0x50
    unsigned m_groupId;                                     // +0x54
    bool m_smartGender;                                     // +0x58
};
MS2_GMS2_CHECK_SIZE(ItemDropResult, 0x60);
// The client has no function for the two constructors: expanded at every use.
__forceinline ItemDropResult::ItemDropResult()
    : m_itemId(0), m_count(0), m_maxCount(0), m_rank(0), m_bAnnounce(false), m_enchant(0), m_petLevel(1),
      m_socketDataId(0), m_tooltip(0), m_tradableCountDeduction(false), m_rePackingLimitCountDeduction(false),
      m_isBindCharacter(false), m_disableBreak(false), m_bServerDrop(false), m_showIconOnGachaUI(true), m_weight(0),
      m_totalWeight(0), m_groupId(0), m_smartGender(false)
{
}

__forceinline ItemDropResult::ItemDropResult(unsigned nItemId, unsigned nCount, int nRank, int nEnchant, unsigned nWeight,
                               unsigned nTotalWeight, unsigned nGroupId, bool bSmartGender, bool bAnnounce, int nTooltip,
                               bool bTradable, bool bIsBind, bool bRePacking, bool bDisableBreak)
    : m_itemId(nItemId), m_count(nCount), m_maxCount(0), m_rank(nRank), m_bAnnounce(bAnnounce), m_enchant(nEnchant),
      m_petLevel(1), m_socketDataId(0), m_tooltip(nTooltip), m_tradableCountDeduction(bTradable),
      m_rePackingLimitCountDeduction(bRePacking), m_isBindCharacter(bIsBind), m_disableBreak(bDisableBreak),
      m_bServerDrop(false), m_showIconOnGachaUI(true), m_weight(nWeight), m_totalWeight(nTotalWeight),
      m_groupId(nGroupId), m_smartGender(bSmartGender)
{
}

// As in the KMS client: the pointer and the reference-count tag go through a CPtred* conversion.
template <> inline void MS2Ptr<ItemDropResult>::AddRef() const
{
    if (m_p)
        AddRefImpl(static_cast<CPtred*>((ItemDropResult*)0));
}
template <> inline void MS2Ptr<ItemDropResult>::Release()
{
    if (m_p)
    {
        ReleaseImpl(static_cast<CPtred*>((ItemDropResult*)0));
        m_p = 0;
    }
}
template <> inline MS2Ptr<ItemDropResult>::MS2Ptr(ItemDropResult* p, int bAddRef)
{
    m_p = static_cast<ItemDropResult*>(static_cast<CPtred*>(p));
    AddRef();
}

class ItemDropTable : public TSingleton<ItemDropTable>, public CValidData<ItemDropTable>    // RTTI CDropItemTable
{
public:
    // The key of a global box: one box per level.
    typedef std::pair<unsigned, unsigned> GlobalBoxKey;     // box id, level

    ItemDropTable();                                        // 0x140275210
    virtual ~ItemDropTable();
    BOOL Initialize();
    void Drop(const std::vector<unsigned>& boxIds, ItemDropContext& ctx, std::vector<ItemDropResult>& out);
    void DropGlobal(const std::vector<unsigned>& boxIds, ItemDropContext& ctx, std::vector<ItemDropResult>& out);
    void DropIndividual(const std::vector<unsigned>& boxIds, ItemDropContext& ctx, std::vector<ItemDropResult>& out);
    void DropGlobal(unsigned nBoxId, ItemDropContext& ctx, std::vector<ItemDropResult>& out);
    void DropIndividual(unsigned nBoxId, ItemDropContext& ctx, std::vector<ItemDropResult>& out);
    bool GetBoxItems(unsigned nBoxId, std::vector<ItemDropResult>& out);
    bool GetBoxItems(unsigned nBoxId, std::vector<MS2Ptr<ItemDropResult>>& out);
    bool GetBoxItems(unsigned nBoxId, ItemDropContext& ctx, std::vector<ItemDropResult>& out, bool bSkipHidden);
    bool GetUniqueBoxItems(unsigned nBoxId, ItemDropContext& ctx, std::vector<ItemDropResult>& out);
    bool GetUniqueBoxItems(const std::vector<unsigned>& boxIds, ItemDropContext& ctx, std::vector<ItemDropResult>& out);
    static bool IsGlobalBox(unsigned nBoxId) { return nBoxId < 10000000; }
    void Clear();
    bool HasItem(unsigned nBoxId, int nItemId, int nRank);
    void DropGroup(unsigned nBoxId, unsigned nGroupId, ItemDropContext& ctx, std::vector<ItemDropResult>& out);
    bool HasServerDrop(unsigned nBoxId);                    // the box has random contents (kept per box)
    bool IsRandomBox(unsigned nBoxId);                      // the same without the kept result
    bool IsRandomGroup(ItemDropIndividualGroup* pGroup);
    bool LoadIndividualBoxes();
    void DropIndividualGroup(ItemDropIndividualGroup* pGroup, ItemDropContext& ctx, std::vector<ItemDropResult>& out);

    static void CheckInit() {}                              // the not-initialized message box is not in this image
    static void SetInit(bool b) { s_bInit = b; }
    static bool s_bInit;                                    // 0x14210a3e0
private:
    MS2_LAYOUT_FRIEND;
    // One member with its own destructor (0x14027be00); no use of its parts was found.
    struct Unk_State
    {
        Unk_State() : m_unk_0(0) {}
        void* m_unk_0;                                      // +0x00
        CAtlArray<void*> m_unk_8;                           // +0x08, element type unknown
        CAtlArray<void*> m_unk_28;                          // +0x28, element type unknown
    };
    Unk_State m_unk_10;                                     // +0x10
    std::map<unsigned, ItemDropGlobalGroup*> m_globalGroups;            // +0x58
    std::multimap<GlobalBoxKey, ItemDropGlobalBox*> m_globalBoxes;      // +0x68
    std::vector<ItemDropGlobalBox*> m_globalBoxList;        // +0x78 the owner of the boxes
    std::set<unsigned> m_unk_90;                            // +0x90
    std::map<unsigned, ItemDropIndividualBox*> m_individualBoxes;       // +0xa0
    CLockCriticalSection m_lock;                            // +0xb0
    std::map<unsigned, bool> m_randomBoxes;                 // +0xe0
};
MS2_GMS2_CHECK_SIZE(ItemDropTable, 0xf0);
#endif  // MS2_GMS2

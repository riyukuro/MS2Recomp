// itemsoundtable_gms2.h - the item sounds of the GMS2 client (Table/itemSound.xml): the sound of an item when it falls to
// the ground, when it is picked up and when it is destroyed, by the sound type of the item (item data +0xa0). The KMS
// client picks these sounds by the material of the item. CItemSoundTable is the name in the image; the names of the
// members are invented. The `@gms` tags in the .cpp are the addresses in the GMS2 client.
#pragma once
#ifdef MS2_GMS2
#include <afx.h>
#include <map>
#include "ms2/ms2layout.h"
#include "ms2/commonfiles/os.h"
#include "ms2/placeholder/cvaliddata.h"

// The sounds of one sound type.
struct ItemSoundEntry
{
    ItemSoundEntry() : m_nType(-1) {}

    int m_nType;                // +0x00 "type"
    CString m_strDrop;          // +0x08 "dropSoundID"
    CString m_strPickup;        // +0x10 "getSoundID"
    CString m_strDestroy;       // +0x18 "destroySoundID"
};

class CItemSoundTable : public TSingleton<CItemSoundTable>, public CValidData<CItemSoundTable>
{
public:
    CItemSoundTable();
    virtual ~CItemSoundTable();

    void LoadXml();
    void Load();
    CString GetDropSound(int nType);
    CString GetPickupSound(int nType);
    CString GetDestroySound(int nType);

private:
    std::map<int, ItemSoundEntry> m_sounds;     // +0x10
};
MS2_GMS2_CHECK_SIZE(CItemSoundTable, 0x20);
#endif  // MS2_GMS2

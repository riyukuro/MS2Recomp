// uiequipiconcontainer.h - UIEquipIconContainer (RTTI .?AVUIEquipIconContainer@@, 0x78 bytes, CPtred + one virtual: the
// destructor): the equipment icons of a character preview, keyed by equip slot. It drives the "equipItem" /
// "changeEquipItem" / "unequipItem" calls of its movie clip. Owning unit: client\ms2\uiequipiconcontainer.cpp
// (0x140e29f60-0x140e2cc90). Header name assumed from the unit path (w48); member names are invented.
#pragma once
#include <atlcoll.h>

#include "ms2/ms2layout.h"
#include "ms2/client/ms2/asequipicon.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/cptred.h"

class Customize;           // the avatar customize the icons were built from (customize.h; C3: was Unk_EquipOutfit)

class UIEquipIconContainer : public CPtred
{
public:
    UIEquipIconContainer();                                             // 0x140e29f60
    virtual ~UIEquipIconContainer();                                    //  0 0x140e2a000 (??_G 0x140e2b9d0)

    MS2Ptr<ASEquipIcon> EquipItem(int /*GMS2 const CStringA&*/ nSlot, MS2Ptr<CItem> pItem, MS2Ptr<AScript> pSrc, MS2Ptr<Customize> pOutfit);   // equip an item in a slot (creating or changing its icon)
    void FUN_140e2a640(int /*GMS2 const CStringA&*/ nSlot);                                      // remove the slot's icon
    void UnEquipAll();                                               // remove every icon
    void SetVisible(int nVisible);                                   // show / hide the clip
    MS2Ptr<ASEquipIcon> GetEquipIcon(int /*GMS2 const CStringA&*/ nSlot);                       // the slot's icon (0: none)
    int GetHandSlot(MS2Ptr<CItemData> spData);                        // 0x140e2a7e0 the hand slot (4 / 5) a weapon goes to
#ifndef MS2_GMS2
    ATL::CAtlMap<int, MS2Ptr<ASEquipIcon> >* GetIconMap() { return &m_28; }   // 0x1413157e0 (inline; uimeratmarketdialog.cpp)
#else   // MS2_GMS2
    ATL::CAtlMap<CStringA, MS2Ptr<ASEquipIcon>, ATL::CStringElementTraits<CStringA> >* GetIconMap() { return &m_28; }
#endif  // !MS2_GMS2
    MS2Ptr<ASEquipIcon> CreateEquipIcon(int /*GMS2 const CStringA&*/ nSlot, MS2Ptr<CItem> pItem, MS2Ptr<AScript> pSrc);                         // create the slot's icon
    MS2Ptr<ASEquipIcon> ChangeEquipIcon(MS2Ptr<ASEquipIcon> pIcon, int /*GMS2 const CStringA&*/ nSlot, MS2Ptr<CItem> pItem, MS2Ptr<AScript> pSrc);   // change the slot's icon
    void SetClip(MS2Ptr<ASMovieClip> pClip);                      // 0x1412d6ca0 inline: m_18 = pClip (defined in uiitempreviewdialog.cpp)
    void UnEquipItem(int /*GMS2 const CStringA&*/ nSlot);                                      // remove the slot's icon (unEquipItem)

private:
    MS2_LAYOUT_FRIEND;
    MS2Ptr<ASMovieClip> m_18;                                           // +0x18 the equip icon clip
#ifndef MS2_GMS2
    ATL::CAtlMap<int, MS2Ptr<ASEquipIcon> > m_28;                       // +0x28 slot -> icon
#else   // MS2_GMS2
    ATL::CAtlMap<CStringA, MS2Ptr<ASEquipIcon>, ATL::CStringElementTraits<CStringA> > m_28;   // +0x28 slot name -> icon
#endif  // !MS2_GMS2
    int m_70;                                                           // +0x70 the last hand slot used
};
MS2_CHECK_SIZE(UIEquipIconContainer, 0x78);
MS2_CHECK_OFFSET(UIEquipIconContainer, m_18, 0x18);
MS2_CHECK_OFFSET(UIEquipIconContainer, m_28, 0x28);
MS2_CHECK_OFFSET(UIEquipIconContainer, m_70, 0x70);

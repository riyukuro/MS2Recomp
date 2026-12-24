// tmeratmarketbilldataparam.h - TMeratMarketBillDataParam (RTTI .?AVTMeratMarketBillDataParam@@, base TMarketBillDataParam;
// 0x118 bytes): the purchase dialog's argument block for a merat market product. Recovered from MapleStory2.exe KMS2_DEV x64
// (2022-04-13); header name assumed, member names invented. Ctor 0x140bbfa10, dtor 0x140bbff60 (sized delete 0x140bc0880).
// The definitions live in the exe; only the layout is declared here.
#pragma once
#include "ms2/client/ms2/tmarketbilldataparam.h"

class CMeratMarketProduct;      // commonfiles/meratmarketbasketinfo.h

class TMeratMarketBillDataParam : public TMarketBillDataParam
{
public:
    TMeratMarketBillDataParam();                                    // 0x140bbfa10
    // ~TMeratMarketBillDataParam (slot 0, 0x140bbff60) is the implicit one: the exe copy does not reset the vfptr.

    void SetSourceKind(int nKind);                                  // 0x140bc0b10 m_nSourceKind = nKind
    bool IsGift() const { return m_bGift; }                  // 0x140eacf70 (inline COMDAT, uimarketbilldialog.cpp)
    void SetGift(bool bGift);                                       // 0x140bc0b30 m_bGift = bGift

    bool m_bGift;                                                   // +0xe0
    int m_nSourceKind;                                              // +0xe4 where the purchase starts (1 = the limited offer dialog)
    MS2Ptr<CPtred> m_spE8;                                          // +0xe8
#ifndef MS2_GMS2
    MS2Ptr<CMeratMarketProduct> m_spF8;                             // +0xf8 (MS2Ptr<CMeratMarketProduct>::get at 0x140ebded0)
    MS2Ptr<CMeratMarketProduct> m_sp108;                            // +0x108
#endif  // !MS2_GMS2
};
#ifndef MS2_GMS2
MS2_CHECK_SIZE(TMeratMarketBillDataParam, 0x118);
#else   // MS2_GMS2
MS2_CHECK_SIZE(TMeratMarketBillDataParam, 0xf8);
#endif  // !MS2_GMS2
MS2_CHECK_OFFSET(TMeratMarketBillDataParam, m_bGift, 0xe0);
MS2_CHECK_OFFSET(TMeratMarketBillDataParam, m_nSourceKind, 0xe4);
MS2_CHECK_OFFSET(TMeratMarketBillDataParam, m_spE8, 0xe8);
#ifndef MS2_GMS2
MS2_CHECK_OFFSET(TMeratMarketBillDataParam, m_spF8, 0xf8);
MS2_CHECK_OFFSET(TMeratMarketBillDataParam, m_sp108, 0x108);
#endif  // !MS2_GMS2

#ifdef MS2_GMS2
// GMS2 build (/O2): the image has these inlined in other units. A unit that defines one itself gets the SKIP macro (gmatch.py).
#ifndef MS2_GMS2_SKIP_TMeratMarketBillDataParam__SetGift
inline void TMeratMarketBillDataParam::SetGift(bool bGift)
{
    m_bGift = bGift;
}
#endif
#ifndef MS2_GMS2_SKIP_TMeratMarketBillDataParam__ctor
inline TMeratMarketBillDataParam::TMeratMarketBillDataParam()
    : m_bGift(false), m_nSourceKind(0)
{
}
#endif
#endif  // MS2_GMS2

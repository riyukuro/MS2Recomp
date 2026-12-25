// cashshopurl_gms2.cpp - the address of the cash shop's charge page in the full link of the GMS2 client: not available.
// The original encrypts the account number into the address (unit_140c7fc20_nexoncashshopurlcipher.cpp); the key and the
// start value it uses are not part of this source. The full link takes this unit in place of that one.
// An empty address opens no page: WorldService keeps it in m_a68 and opens only what is not empty.
// MS2-UNIT: ?\cashshopurl_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"

CString GetCashShopPayUrl(unsigned __int64)
{
    return CString();
}
#endif  // MS2_GMS2

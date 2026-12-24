// RTTI-named packet types; enum key names are invented.
#pragma once
#include "ms2/commonfiles/itemenchantinfo.h"
#include "ms2/commonfiles/stream.h"
#include "ms2/unnamed/payloadptr_1401f9eb0.h"

#ifdef MS2_GMS2
#include "ms2/placeholder/options_gms2.h"
#endif  // MS2_GMS2
enum Unk_PacketOptionA { Unk_PacketOptionA_Zero };
enum Unk_PacketOptionB { Unk_PacketOptionB_Zero };
class CCCreateItemPacket {
public:
#ifndef MS2_GMS2
    CCCreateItemPacket() : a(0), b(0), c(0), d(0), e(0), f(0), g(-1), h(-1), i(-1), j(0) {}    // 0x1412d4ee0 (inline COMDAT, uiitemoptioncreatedialog.cpp)
#else   // MS2_GMS2
    CCCreateItemPacket() : a(0), b(0), c(0), d(0), e(0), g(-1), h(-1), i(-1), j(0) {}
#endif  // !MS2_GMS2
    virtual void vfunc_0(COutputStream&);
    virtual void vfunc_1(void*);
    virtual int vfunc_2();
#ifndef MS2_GMS2
    int a,b,c,d,e,f,g,h,i,j;
    ATL::CAtlMap<Unk_PacketOptionA,MS2Ptr<BaseOption>> optionsA[5];
    ATL::CAtlMap<Unk_PacketOptionB,MS2Ptr<BaseOption>> optionsB[5];
#else   // MS2_GMS2
    // The global client asks for no enchant step (KMS f) and sends nine option groups of two option kinds.
    int a,b,c,d,e,g,h,i,j;
    ATL::CAtlMap<Unk_PacketOptionA,MS2Ptr<StatOption>> optionsA[9];
    ATL::CAtlMap<Unk_PacketOptionB,MS2Ptr<SpecialOption>> optionsB[9];
#endif  // !MS2_GMS2
};
MS2_CHECK_SIZE(CCCreateItemPacket,0x300);
MS2_CHECK_OFFSET(CCCreateItemPacket,optionsA,0x30);
MS2_CHECK_OFFSET(CCCreateItemPacket,optionsB,0x198);

#ifdef MS2_GMS2
MS2_GMS2_CHECK_SIZE(CCCreateItemPacket,0x540);
#endif  // MS2_GMS2
class CCCompareItemPacket:public CCCreateItemPacket {
public:
    CCCompareItemPacket() : compareValue(100) {}    // 0x1419b9db0 (inline COMDAT, uiitemcreatedialog.cpp)
    void vfunc_0(COutputStream&)override;
    void vfunc_1(void*)override;
    int compareValue;
};
MS2_CHECK_SIZE(CCCompareItemPacket,0x308);
MS2_CHECK_OFFSET(CCCompareItemPacket,compareValue,0x300);

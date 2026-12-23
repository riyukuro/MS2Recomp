// Platform proxy classes recovered from userproxy.cpp. Field names inferred from offsets.
#pragma once
#include "ms2/placeholder/cptred.h"
#include "ms2/placeholder/clockcriticalsection.h"
#include "ms2/commonfiles/stream.h"
class CInPacket;
class CPlatformProxy : public CPtred {
public:
  CPlatformProxy();
  // @0x1408f2570
  virtual ~CPlatformProxy() = default;
  virtual void vfunc_1();
  virtual void vfunc_2(CPlatformProxy *p);
  virtual void vfunc_3(COutputStream &s);
  virtual void vfunc_4(CInputStream &s);
  virtual void vfunc_5(COutputStream &s);
  virtual void vfunc_6(CInPacket &p);
  virtual void vfunc_7(void *p);
  virtual __int64 vfunc_8() = 0;
  virtual void vfunc_9(__int64 p) = 0;
  virtual CString vfunc_10();
  virtual void vfunc_11(CString p);
  virtual int vfunc_12();
  virtual void vfunc_13(int p);
  virtual int vfunc_14();
  virtual void vfunc_15(int p);
  virtual int vfunc_16();
  virtual void vfunc_17(int p);
  virtual __int64 vfunc_18();
  virtual void vfunc_19(__int64 p);
  virtual int vfunc_20();
  virtual void vfunc_21(int p);
  virtual int vfunc_22();
  virtual void vfunc_23(int p);
  virtual float vfunc_24();
  virtual void vfunc_25(float p);
  virtual int vfunc_26();
  virtual void vfunc_27(int p);
  virtual __int64 vfunc_28();
  virtual void vfunc_29(__int64 p);
  virtual void vfunc_30();
  virtual int vfunc_31();
  virtual void vfunc_32(int p);
  virtual __int64 vfunc_33();
  virtual void vfunc_34(__int64 p);
  virtual void vfunc_35();
  virtual void vfunc_36(int p);
  virtual int vfunc_37();
  virtual int vfunc_38();
  virtual void vfunc_39(int p);
  virtual CString vfunc_40();
  virtual void vfunc_41(CString p);
  virtual float vfunc_42();
  virtual void vfunc_43(float p);
  virtual __int64 vfunc_44();
  virtual void vfunc_45(__int64 p);
  virtual int vfunc_46();
  virtual void vfunc_47(int p);
  virtual CString vfunc_48();
  virtual void vfunc_49(CString p);
#ifndef MS2_GMS2
  virtual __int64 vfunc_50();
  virtual void vfunc_51(__int64 p);
  virtual __int64 vfunc_52();
  virtual void vfunc_53(__int64 p);
  virtual int vfunc_54();
  virtual void vfunc_55(int p);
  virtual __int64 vfunc_56();
  virtual void vfunc_57(__int64 p);
  virtual CString vfunc_58() = 0;
  virtual void vfunc_59(CString p) = 0;
  virtual int vfunc_60() = 0;
  virtual void vfunc_61(int p) = 0;
#else   // MS2_GMS2
  virtual CString vfunc_62() { return ""; }
  virtual void vfunc_63(const CString &p) {}
  virtual CString vfunc_64() { return ""; }
  virtual void vfunc_65(const CString &p) {}
  virtual CString vfunc_66() { return ""; }
  virtual void vfunc_67(const CString &p) {}
  virtual void vfunc_68() {}
  virtual __int64 vfunc_50();
  virtual void vfunc_51(__int64 p);
  virtual __int64 vfunc_52();
  virtual void vfunc_53(__int64 p);
  virtual int vfunc_54();
  virtual void vfunc_55(int p);
  virtual __int64 vfunc_56();
  virtual void vfunc_57(__int64 p);
  virtual CString vfunc_58() = 0;
  virtual void vfunc_59(CString p) = 0;
#endif  // !MS2_GMS2
  void FUN_1408e7220(CString);
  void *m_18;
  int m_20, m_24;
};
MS2_CHECK_SIZE(CPlatformProxy, 0x28);
class CKRPlatformProxy : public CPlatformProxy {
public:
  CKRPlatformProxy();
  // @0x1408f2480
  virtual ~CKRPlatformProxy() = default;
  virtual void vfunc_1();
  virtual void vfunc_2(CPlatformProxy *p);
  virtual void vfunc_3(COutputStream &s);
  virtual void vfunc_4(CInputStream &s);
  virtual void vfunc_5(COutputStream &s);
  virtual void vfunc_6(CInPacket &p);
  virtual __int64 vfunc_8();
  virtual void vfunc_9(__int64 p);
  virtual CString vfunc_10();
  virtual void vfunc_11(CString p);
  virtual int vfunc_12();
  virtual void vfunc_13(int p);
  virtual int vfunc_14();
  virtual void vfunc_15(int p);
  virtual int vfunc_16();
  virtual void vfunc_17(int p);
  virtual __int64 vfunc_18();
  virtual void vfunc_19(__int64 p);
  virtual __int64 vfunc_28();
  virtual __int64 vfunc_33();
  virtual CString vfunc_58();
  virtual void vfunc_59(CString p);
#ifndef MS2_GMS2
  virtual int vfunc_60();
  virtual void vfunc_61(int p);
#endif  // !MS2_GMS2
  __int64 m_28;
  int m_30, m_34, m_38;
  __int64 m_40;
  CLockCriticalSection m_lock;
  CString m_78;
};
MS2_CHECK_SIZE(CKRPlatformProxy, 0x80);
class CJPPlatformProxy : public CPlatformProxy {
public:
  CJPPlatformProxy();
  // @0x1408f2440
  virtual ~CJPPlatformProxy() = default;
  virtual void vfunc_1();
  virtual void vfunc_2(CPlatformProxy *p);
  virtual void vfunc_3(COutputStream &s);
  virtual void vfunc_4(CInputStream &s);
  virtual void vfunc_5(COutputStream &s);
  virtual void vfunc_6(CInPacket &p);
  virtual __int64 vfunc_8();
  virtual void vfunc_9(__int64 p);
  virtual CString vfunc_10();
  virtual void vfunc_11(CString p);
  virtual int vfunc_12();
  virtual void vfunc_13(int p);
  virtual int vfunc_14();
  virtual void vfunc_15(int p);
  virtual int vfunc_16();
  virtual void vfunc_17(int p);
  virtual __int64 vfunc_18();
  virtual void vfunc_19(__int64 p);
  virtual __int64 vfunc_28();
  virtual __int64 vfunc_33();
  virtual CString vfunc_58();
  virtual void vfunc_59(CString p);
#ifndef MS2_GMS2
  virtual int vfunc_60();
  virtual void vfunc_61(int p);
#endif  // !MS2_GMS2
  __int64 m_28;
  int m_30, m_34, m_38;
  __int64 m_40;
  CLockCriticalSection m_lock;
  CString m_78;
};
MS2_CHECK_SIZE(CJPPlatformProxy, 0x80);
class CCNPlatformProxy : public CPlatformProxy {
public:
  CCNPlatformProxy();
  // @0x1408f2420
  virtual ~CCNPlatformProxy() = default;
  virtual void vfunc_1();
  virtual void vfunc_2(CPlatformProxy *p);
  virtual void vfunc_3(COutputStream &s);
  virtual void vfunc_4(CInputStream &s);
  virtual void vfunc_5(COutputStream &s);
  virtual void vfunc_6(CInPacket &p);
  virtual __int64 vfunc_8();
  virtual void vfunc_9(__int64 p);
  virtual __int64 vfunc_18();
  virtual void vfunc_19(__int64 p);
  virtual int vfunc_20();
  virtual void vfunc_21(int p);
  virtual int vfunc_22();
  virtual void vfunc_23(int p);
  virtual float vfunc_24();
  virtual void vfunc_25(float p);
  virtual int vfunc_26();
  virtual void vfunc_27(int p);
  virtual __int64 vfunc_28();
  virtual void vfunc_29(__int64 p);
  virtual void vfunc_30();
  virtual int vfunc_31();
  virtual void vfunc_32(int p);
  virtual __int64 vfunc_33();
  virtual void vfunc_34(__int64 p);
  virtual void vfunc_35();
  virtual void vfunc_36(int p);
  virtual int vfunc_37();
  virtual int vfunc_38();
  virtual void vfunc_39(int p);
  virtual CString vfunc_58();
  virtual void vfunc_59(CString p);
#ifndef MS2_GMS2
  virtual int vfunc_60();
  virtual void vfunc_61(int p);
#endif  // !MS2_GMS2
  __int64 m_28;
  int m_30;
  __int64 m_38;
  float m_40;
  int m_44, m_48;
  float m_4c;
  int m_50;
  __int64 m_58;
  int m_60;
  __int64 m_68;
#ifndef MS2_GMS2
  int m_70, m_74, m_78;
#else   // MS2_GMS2
  int m_70, m_74;
#endif  // !MS2_GMS2
};
MS2_CHECK_SIZE(CCNPlatformProxy, 0x80);
class CNAPlatformProxy : public CPlatformProxy {
public:
  CNAPlatformProxy();
  // @0x1408f24c0
  virtual ~CNAPlatformProxy() = default;
  virtual void vfunc_1();
  virtual void vfunc_2(CPlatformProxy *p);
  virtual void vfunc_3(COutputStream &s);
  virtual void vfunc_4(CInputStream &s);
  virtual void vfunc_5(COutputStream &s);
  virtual void vfunc_6(CInPacket &p);
  virtual __int64 vfunc_8();
  virtual void vfunc_9(__int64 p);
  virtual CString vfunc_10();
  virtual void vfunc_11(CString p);
  virtual __int64 vfunc_18();
  virtual void vfunc_19(__int64 p);
  virtual CString vfunc_40();
  virtual void vfunc_41(CString p);
  virtual float vfunc_42();
  virtual void vfunc_43(float p);
  virtual __int64 vfunc_44();
  virtual void vfunc_45(__int64 p);
  virtual int vfunc_46();
  virtual void vfunc_47(int p);
  virtual CString vfunc_48();
  virtual void vfunc_49(CString p);
  virtual __int64 vfunc_50();
  virtual void vfunc_51(__int64 p);
  virtual __int64 vfunc_52();
  virtual void vfunc_53(__int64 p);
  virtual int vfunc_54();
  virtual void vfunc_55(int p);
  virtual __int64 vfunc_56();
  virtual void vfunc_57(__int64 p);
  virtual CString vfunc_58();
  virtual void vfunc_59(CString p);
#ifndef MS2_GMS2
  virtual int vfunc_60();
  virtual void vfunc_61(int p);
#endif  // !MS2_GMS2
  virtual CString vfunc_62();
  virtual void vfunc_63(const CString &p);
  virtual CString vfunc_64();
  virtual void vfunc_65(const CString &p);
  virtual CString vfunc_66();
  virtual void vfunc_67(const CString &p);
  virtual void vfunc_68();
  __int64 m_28;
  CString m_30, m_38;
  float m_40;
  __int64 m_48;
  int m_50;
  CString m_58, m_60, m_68, m_70;
  __int64 m_78, m_80, m_88;
  int m_90;
  __int64 m_98;
  CString m_a0;
  CLockCriticalSection m_lock;
};
MS2_CHECK_SIZE(CNAPlatformProxy, 0xd8);

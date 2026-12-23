// Written by gms2/tools/mksetters.py from the KMS sources: the instances of AScript::Set<T>(name, value). Included by ascript.h.
#pragma once

#ifndef MS2_GMS2_SKIP_AScript__SetIntMember
inline void AScript::SetIntMember(const char* szName, int nValue)
{
    ASData data;
    data.AddInt(nValue);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__SetStringMember
inline void AScript::SetStringMember(const char* szName, CString strValue)
{
    ASData data;
    data.AddString(strValue);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__SetWStringMember
inline void AScript::SetWStringMember(const char* szName, CStringW strValue)
{
    ASData data;
    data.AddWString(strValue);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__SetBoolMember
inline void AScript::SetBoolMember(const char* szName, bool bValue)
{
    ASData data;
    data.AddBool(bValue);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_1409c4990
inline void AScript::FUN_1409c4990(const char* szName, unsigned long n)
{
    ASData data;
    data.AddULong(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_1409eb310
inline void AScript::FUN_1409eb310(const char* szName, int n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_1409eb3b0
inline void AScript::FUN_1409eb3b0(const char* szName, long n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_140bd0d90
inline void AScript::FUN_140bd0d90(const char* szName, int n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_140be2660
inline void AScript::FUN_140be2660(const char* szName, int n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_140c0e050
inline void AScript::FUN_140c0e050(const char* szName, int n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_140c1f8b0
inline void AScript::FUN_140c1f8b0(const char* szName, int n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_140c43830
inline void AScript::FUN_140c43830(const char* szName, int n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_140cfd0d0
inline void AScript::FUN_140cfd0d0(const char* szName, int n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_140cfd170
inline void AScript::FUN_140cfd170(const char* szName, int n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_140e06d60
inline void AScript::FUN_140e06d60(const char* szName, double d)
{
    ASData data;
    data.AddDouble(d);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_140e35d00
inline void AScript::FUN_140e35d00(const char* szName, int n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_140e35da0
inline void AScript::FUN_140e35da0(const char* szName, int n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_140e846b0
inline void AScript::FUN_140e846b0(const char* szName, size_t n)
{
    ASData data;
    data.AddSize(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_140e88a10
inline void AScript::FUN_140e88a10(const char* szName, int n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_140ec3230
inline void AScript::FUN_140ec3230(const char* szName, int n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_140ef0000
inline void AScript::FUN_140ef0000(const char* szName, int n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_140ef00a0
inline void AScript::FUN_140ef00a0(const char* szName, int n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_140f17290
inline void AScript::FUN_140f17290(const char* szName, int n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_140f3f020
inline void AScript::FUN_140f3f020(const char* szName, int n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_140f43b40
inline void AScript::FUN_140f43b40(const char* szName, int n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_140f8f970
inline void AScript::FUN_140f8f970(const char* szName, int n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_140f8fa10
inline void AScript::FUN_140f8fa10(const char* szName, unsigned int n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_140fbd930
inline void AScript::FUN_140fbd930(const char* szName, int n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_140fe95a0
inline void AScript::FUN_140fe95a0(const char* szName, int n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_141253870
inline void AScript::FUN_141253870(const char* szName, int n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_1412d4860
inline void AScript::FUN_1412d4860(const char* szName, int n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_1412d4900
inline void AScript::FUN_1412d4900(const char* szName, int n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_1412d49a0
inline void AScript::FUN_1412d49a0(const char* szName, int n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_1418adf60
inline void AScript::FUN_1418adf60(const char* szName, AScript obj)
{
    ASData data;
    data.AddValue(obj.FUN_1422bb890());
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_141a07250
inline void AScript::FUN_141a07250(const char* szName, int n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_141a472c0
inline void AScript::FUN_141a472c0(const char* szName, int n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_141a65c70
inline void AScript::FUN_141a65c70(const char* szName, int n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_141aafcd0
inline void AScript::FUN_141aafcd0(const char* szName, int n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_141b2ffc0
inline void AScript::FUN_141b2ffc0(const char* szName, int n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_141b46af0
inline void AScript::FUN_141b46af0(const char* szName, int n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_141b46b90
inline void AScript::FUN_141b46b90(const char* szName, int n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_141b62da0
inline void AScript::FUN_141b62da0(const char* szName, int n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}
#endif

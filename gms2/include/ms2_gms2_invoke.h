// Written by gms2/tools/mkinvoke.py from the KMS sources: the instances of AScript::Invoke(method, ...). Included by ascript.h.
#pragma once

void FUN_1422bccb0(Scaleform::GFx::Value* pValue, int n);
void FUN_1422bcea0(Scaleform::GFx::Value* pValue, const wchar_t* psz);
void SetValue(Scaleform::GFx::Value* pValue, Scaleform::GFx::Value v);
void SetString(Scaleform::GFx::Value* pValue, const char* psz);
void SetBoolean(Scaleform::GFx::Value* pValue, bool b);
void FUN_1422bce40(Scaleform::GFx::Value* pValue, const AScript& obj);
void SetUInt(Scaleform::GFx::Value* pValue, unsigned int n);
void FUN_1422bcd70(Scaleform::GFx::Value* pValue, float f);
void FUN_1422bce00(Scaleform::GFx::Value* pValue, unsigned __int64 n);
void FUN_1422bcdd0(Scaleform::GFx::Value* pValue, __int64 n);
void FUN_1422bcd40(Scaleform::GFx::Value* pValue, unsigned long n);
#ifndef MS2_GMS2_SKIP_AScript__I1409b13b0
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, Scaleform::GFx::Value a1)
{
    ASArgList args;
    args.resize(1);
    SetValue(&args[0], a1);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I1409b46e0
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, CString a1)
{
    ASArgList args;
    args.resize(1);
    SetString(&args[0], a1);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I1409ba030
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, int a1)
{
    ASArgList args;
    args.resize(1);
    FUN_1422bccb0(&args[0], a1);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I1409ba0d0
inline Scaleform::GFx::Value AScript::FUN_1409ba0d0(const char* szMethod, int a1, int a2)
{
    ASArgList args;
    args.resize(2);
    FUN_1422bccb0(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140acd070
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, int a1, int a2)
{
    ASArgList args;
    args.resize(2);
    SetUInt(&args[0], a1);
    SetUInt(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140acd130
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, CStringW a1)
{
    ASArgList args;
    args.resize(1);
    FUN_1422bcea0(&args[0], a1);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140acd1f0
inline Scaleform::GFx::Value AScript::FUN_140acd1f0(const char* szMethod, AScript a1)
{
    ASArgList args;
    args.resize(1);
    SetValue(&args[0], a1.FUN_1422bb890());
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140ba26d0
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, unsigned int a1)
{
    ASArgList args;
    args.resize(1);
    SetUInt(&args[0], a1);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140ba2770
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, unsigned long a1)
{
    ASArgList args;
    args.resize(1);
    FUN_1422bcd40(&args[0], a1);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140ba2810
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, unsigned long a1, unsigned long a2)
{
    ASArgList args;
    args.resize(2);
    FUN_1422bcd40(&args[0], a1);
    FUN_1422bcd40(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140ba4c00
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, unsigned int a1, float a2)
{
    ASArgList args;
    args.resize(2);
    SetUInt(&args[0], a1);
    FUN_1422bcd70(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140ba4cc0
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, const AScript& obj)
{
    ASArgList args;
    args.resize(1);
    FUN_1422bce40(&args[0], obj);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140bbeb40
inline Scaleform::GFx::Value AScript::FUN_140bbeb40(const char* szMethod, const ASArray& a1, int a2, bool a3, Scaleform::GFx::Value a4)
{
    ASArgList args;
    args.resize(4);
    FUN_1422bce40(&args[0], reinterpret_cast<const AScript&>(a1));
    FUN_1422bccb0(&args[1], a2);
    SetBoolean(&args[2], a3);
    SetValue(&args[3], a4);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140bd2cb0
inline Scaleform::GFx::Value AScript::InvokeWithArray(const char* szMethod, const ASArray& a1)
{
    ASArgList args;
    args.resize(1);
    FUN_1422bce40(&args[0], reinterpret_cast<const AScript&>(a1));
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140bfe360
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, bool b)
{
    ASArgList args;
    args.resize(1);
    SetBoolean(&args[0], b);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140bfedf0
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, unsigned int a1, unsigned int a2, CStringW a3)
{
    ASArgList args;
    args.resize(3);
    SetUInt(&args[0], a1);
    SetUInt(&args[1], a2);
    FUN_1422bcea0(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140c0df40
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, int a1, AScript a2)
{
    ASArgList args;
    args.resize(2);
    FUN_1422bccb0(&args[0], a1);
    SetValue(&args[1], Scaleform::GFx::Value(a2.FUN_1422bb890()));
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140c1c8c0
inline Scaleform::GFx::Value AScript::FUN_140c1c8c0(const char* szMethod, unsigned __int64 n)
{
    ASArgList args;
    args.resize(1);
    FUN_1422bce00(&args[0], n);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140c38f00
inline Scaleform::GFx::Value AScript::FUN_140c38f00(const char* method, CString kind, CStringW path)
{
    ASArgList args;
    args.resize(2);
    SetString(&args[0], kind);
    FUN_1422bcea0(&args[1], path);
    return FUN_1422bb8f0(method, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140c4bd20
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, bool a1, Scaleform::GFx::Value a2)
{
    ASArgList args;
    args.resize(2);
    SetBoolean(&args[0], a1);
    SetValue(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140c6db60
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, CStringW a1, CStringW a2, int a3, Scaleform::GFx::Value a4)
{
    ASArgList args;
    args.resize(4);
    FUN_1422bcea0(&args[0], a1);
    FUN_1422bcea0(&args[1], a2);
    SetUInt(&args[2], a3);
    SetValue(&args[3], a4);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140cb6990
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, __int64 a1, __int64 a2)
{
    ASArgList args;
    args.resize(2);
    FUN_1422bcdd0(&args[0], a1);
    FUN_1422bcdd0(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140e0a8c0
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, CStringW strText, int nTime)
{
    ASArgList args;
    args.resize(2);
    FUN_1422bcea0(&args[0], (const wchar_t*)strText);
    FUN_1422bccb0(&args[1], nTime);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140e262c0
inline Scaleform::GFx::Value AScript::FUN_140e262c0(const char* method, const char* arg)
{
 ASArgList args;
 args.resize(1);
 SetString(&args[0],arg);
 return FUN_1422bb8f0(method,args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140e2b2d0
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, unsigned int a1, Scaleform::GFx::Value a2)
{
    ASArgList args;
    args.resize(2);
    SetUInt(&args[0], a1);
    SetValue(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140e2b3d0
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, Scaleform::GFx::Value a1, CString a2, Scaleform::GFx::Value a3)
{
    ASArgList args;
    args.resize(3);
    SetValue(&args[0], a1);
    SetString(&args[1], a2);
    SetValue(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140e5bf20
inline Scaleform::GFx::Value AScript::FUN_140e5bf20(const char* szMethod, float a1, float a2)
{
    ASArgList args;
    args.resize(2);
    FUN_1422bcd70(&args[0], a1);
    FUN_1422bcd70(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140e5bfe0
inline Scaleform::GFx::Value AScript::FUN_140e5bfe0(const char* szMethod, CString a1, float a2, float a3)
{
    ASArgList args;
    args.resize(3);
    SetString(&args[0], (const char*)a1);
    FUN_1422bcd70(&args[1], a2);
    FUN_1422bcd70(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140e64f60
inline Scaleform::GFx::Value AScript::Invoke(const char* method, int a, int b, int c, int d)
{
    ASArgList args;
    args.resize(4);
    FUN_1422bccb0(&args[0], a);
    FUN_1422bccb0(&args[1], b);
    FUN_1422bccb0(&args[2], c);
    FUN_1422bccb0(&args[3], d);
    return FUN_1422bb8f0(method, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140e65dd0
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, int a1, CStringW a2, int a3)
{
    ASArgList args;
    args.resize(3);
    FUN_1422bccb0(&args[0], a1);
    FUN_1422bcea0(&args[1], a2);
    FUN_1422bccb0(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140e6b140
inline Scaleform::GFx::Value AScript::FUN_140e6b140(const char* szMethod, int a1, CString a2)
{
    ASArgList args;
    args.resize(2);
    FUN_1422bccb0(&args[0], a1);
    SetString(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140e6e910
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, float a1, float a2, CStringW a3, CStringW a4, CStringW a5, CStringW a6)
{
    ASArgList args;
    args.resize(6);
    FUN_1422bcd70(&args[0], a1);
    FUN_1422bcd70(&args[1], a2);
    FUN_1422bcea0(&args[2], a3);
    FUN_1422bcea0(&args[3], a4);
    FUN_1422bcea0(&args[4], a5);
    FUN_1422bcea0(&args[5], a6);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140e7bcb0
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, CString a1, const AScript& a2)
{
    ASArgList args;
    args.resize(2);
    SetString(&args[0], a1);
    FUN_1422bce40(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140e98700
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, __int64 a1, __int64 a2, int a3)
{
    ASArgList args;
    args.resize(3);
    FUN_1422bcdd0(&args[0], a1);
    FUN_1422bcdd0(&args[1], a2);
    FUN_1422bccb0(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140eba060
inline Scaleform::GFx::Value AScript::FUN_140eba060(const char* szMethod, const AScript& a1, unsigned int a2)
{
    ASArgList args;
    args.resize(2);
    FUN_1422bce40(&args[0], a1);
    SetUInt(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140ed0ed0
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, int a1, int a2, CStringW a3)
{
    ASArgList args;
    args.resize(3);
    SetUInt(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    FUN_1422bcea0(&args[2], (const wchar_t*)a3);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140ed0fd0
inline Scaleform::GFx::Value AScript::FUN_140ed0fd0(const char* szMethod, int a1, bool a2)
{
    ASArgList args;
    args.resize(2);
    SetUInt(&args[0], a1);
    SetBoolean(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140ed1090
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, CStringW a1, CStringW a2, int a3)
{
    ASArgList args;
    args.resize(3);
    FUN_1422bcea0(&args[0], (const wchar_t*)a1);
    FUN_1422bcea0(&args[1], (const wchar_t*)a2);
    FUN_1422bccb0(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140ed11b0
inline Scaleform::GFx::Value AScript::FUN_140ed11b0(const char* szMethod, unsigned int a1)
{
    ASArgList args;
    args.resize(1);
    FUN_1422bccb0(&args[0], a1);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140ed1250
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, unsigned __int64 a1, CStringW a2)
{
    ASArgList args;
    args.resize(2);
    FUN_1422bce00(&args[0], a1);
    FUN_1422bcea0(&args[1], (const wchar_t*)a2);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140ee5060
inline Scaleform::GFx::Value AScript::FUN_140ee5060(const char* szMethod, CString a1, bool a2)
{
    ASArgList args;
    args.resize(2);
    SetString(&args[0], (const char*)a1);
    SetBoolean(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140f0a3f0
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, int a1, int a2, Scaleform::GFx::Value a3)
{
    ASArgList args;
    args.resize(3);
    FUN_1422bccb0(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    SetValue(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140f0a510
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, int a1, Scaleform::GFx::Value a2)
{
    ASArgList args;
    args.resize(2);
    FUN_1422bccb0(&args[0], a1);
    SetValue(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140f0a6f0
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, CStringW a1, CStringW a2, bool a3, bool a4)
{
    ASArgList args;
    args.resize(4);
    FUN_1422bcea0(&args[0], a1);
    FUN_1422bcea0(&args[1], a2);
    SetBoolean(&args[2], a3);
    SetBoolean(&args[3], a4);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140f0a830
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, Scaleform::GFx::Value a1, long a2)
{
    ASArgList args;
    args.resize(2);
    SetValue(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140f0c520
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, CString a1, Scaleform::GFx::Value a2)
{
    ASArgList args;
    args.resize(2);
    SetString(&args[0], a1);
    SetValue(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140f17080
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, const ASArray& a1, int a2, int a3)
{
    ASArgList args;
    args.resize(3);
    FUN_1422bce40(&args[0], reinterpret_cast<const AScript&>(a1));
    FUN_1422bccb0(&args[1], a2);
    FUN_1422bccb0(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140f17150
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, Scaleform::GFx::Value a1, Scaleform::GFx::Value a2)
{
    ASArgList args;
    args.resize(2);
    SetValue(&args[0], a1);
    SetValue(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140f1fec0
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, unsigned int a1, bool a2, Scaleform::GFx::Value a3)
{
    ASArgList args;
    args.resize(3);
    SetUInt(&args[0], a1);
    SetBoolean(&args[1], a2);
    SetValue(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140f24650
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, int a1, int a2, int a3)
{
    ASArgList args;
    args.resize(3);
    FUN_1422bccb0(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    FUN_1422bccb0(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140f24720
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, int a1, int a2, int a3, CStringW a4, int a5)
{
    ASArgList args;
    args.resize(5);
    FUN_1422bccb0(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    FUN_1422bccb0(&args[2], a3);
    FUN_1422bcea0(&args[3], a4);
    FUN_1422bccb0(&args[4], a5);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140f24850
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, CStringW a1, CStringW a2, int a3, int a4)
{
    ASArgList args;
    args.resize(4);
    FUN_1422bcea0(&args[0], a1);
    FUN_1422bcea0(&args[1], a2);
    FUN_1422bccb0(&args[2], a3);
    FUN_1422bccb0(&args[3], a4);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140f2c5d0
inline Scaleform::GFx::Value AScript::InvokeIntArray(const char* szMethod, int n, ASArray& arr)
{
    ASArgList args;
    args.resize(2);
    SetUInt(&args[0], n);
    FUN_1422bce40(&args[1], reinterpret_cast<const AScript&>(arr));
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140f2c690
inline Scaleform::GFx::Value AScript::InvokeIntString(const char* szMethod, int n, CStringW str)
{
    ASArgList args;
    args.resize(2);
    SetUInt(&args[0], n);
    FUN_1422bcea0(&args[1], (const wchar_t*)str);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140f35180
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, int a1, int a2, int a3, int a4, int a5, CString a6, size_t a7)
{
    ASArgList args;
    args.resize(7);
    FUN_1422bccb0(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    FUN_1422bccb0(&args[2], a3);
    FUN_1422bccb0(&args[3], a4);
    FUN_1422bccb0(&args[4], a5);
    SetString(&args[5], (const char*)a6);
    FUN_1422bce00(&args[6], a7);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140f356e0
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, int a1, bool a2)
{
    ASArgList args;
    args.resize(2);
    FUN_1422bccb0(&args[0], a1);
    SetBoolean(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140f5ff80
inline Scaleform::GFx::Value AScript::FUN_140f5ff80(const char* szMethod, CStringW strText, bool bFinal)
{
    ASArgList args;
    args.resize(2);
    FUN_1422bcea0(&args[0], (const wchar_t*)strText);
    SetBoolean(&args[1], bFinal);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140f8f850
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, Scaleform::GFx::Value a1, int a2, bool a3)
{
    ASArgList args;
    args.resize(3);
    SetValue(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    SetBoolean(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140f9d9e0
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, int a1, int a2, bool a3)
{
    ASArgList args;
    args.resize(3);
    FUN_1422bccb0(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    SetBoolean(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140fa7540
inline Scaleform::GFx::Value AScript::FUN_140fa7540(const char* szMethod, CStringW a1, CStringW a2, CStringW a3, CString a4)
{
    ASArgList args;
    args.resize(4);
    FUN_1422bcea0(&args[0], a1);
    FUN_1422bcea0(&args[1], a2);
    FUN_1422bcea0(&args[2], a3);
    SetString(&args[3], a4);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140fac340
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, int a1, CStringW a2, CStringW a3)
{
    ASArgList args;
    args.resize(3);
    FUN_1422bccb0(&args[0], a1);
    FUN_1422bcea0(&args[1], a2);
    FUN_1422bcea0(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140fb1a80
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, CStringW a1, int a2, int a3, CStringW a4)
{
    ASArgList args;
    args.resize(4);
    FUN_1422bcea0(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    FUN_1422bccb0(&args[2], a3);
    FUN_1422bcea0(&args[3], a4);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140fc1a70
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, bool a1, bool a2)
{
    ASArgList args;
    args.resize(2);
    SetBoolean(&args[0], a1);
    SetBoolean(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I140fdd6b0
inline Scaleform::GFx::Value AScript::FUN_140fdd6b0(const char* szMethod, unsigned __int64 a1, bool a2)
{
    ASArgList args;
    args.resize(2);
    FUN_1422bce00(&args[0], a1);
    SetBoolean(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I14100fe60
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, CStringW a1, float a2, CStringW a3)
{
    ASArgList args;
    args.resize(3);
    FUN_1422bcea0(&args[0], a1);
    FUN_1422bcd70(&args[1], a2);
    FUN_1422bcea0(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I14127bfb0
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, float a1)
{
    ASArgList args;
    args.resize(1);
    FUN_1422bcd70(&args[0], a1);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I14127c050
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, float a1, float a2, float a3)
{
    ASArgList args;
    args.resize(3);
    FUN_1422bcd70(&args[0], a1);
    FUN_1422bcd70(&args[1], a2);
    FUN_1422bcd70(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I1412cc450
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, CStringW a1, CString a2)
{
    ASArgList args;
    args.resize(2);
    FUN_1422bcea0(&args[0], a1);
    SetString(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I1412d4770
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, int a1, int a2, const char* a3, int a4)
{
    ASArgList args;
    args.resize(4);
    SetUInt(&args[0], a1);
    SetUInt(&args[1], a2);
    SetString(&args[2], a3);
    FUN_1422bccb0(&args[3], a4);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I1412db770
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, CString a1, unsigned __int64 a2, CString a3)
{
    ASArgList args;
    args.resize(3);
    SetString(&args[0], a1);
    FUN_1422bce00(&args[1], a2);
    SetString(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I1412e13f0
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, Scaleform::GFx::Value a1, Scaleform::GFx::Value a2, int a3)
{
    ASArgList args;
    args.resize(3);
    SetValue(&args[0], a1);
    SetValue(&args[1], a2);
    FUN_1422bccb0(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I1412e7f30
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, int a1, CStringW a2, CStringW a3, CStringW a4, int a5, bool a6)
{
    ASArgList args;
    args.resize(6);
    FUN_1422bccb0(&args[0], a1);
    FUN_1422bcea0(&args[1], a2);
    FUN_1422bcea0(&args[2], a3);
    FUN_1422bcea0(&args[3], a4);
    FUN_1422bccb0(&args[4], a5);
    SetBoolean(&args[5], a6);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I1412e80d0
inline Scaleform::GFx::Value AScript::FUN_1412e80d0(const char* szMethod, CStringW a1, CStringW a2, CStringW a3)
{
    ASArgList args;
    args.resize(3);
    FUN_1422bcea0(&args[0], a1);
    FUN_1422bcea0(&args[1], a2);
    FUN_1422bcea0(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I1412e8210
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, unsigned __int64 a1, CString a2, CStringW a3)
{
    ASArgList args;
    args.resize(3);
    FUN_1422bce00(&args[0], a1);
    SetString(&args[1], a2);
    FUN_1422bcea0(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I1413124f0
inline Scaleform::GFx::Value AScript::FUN_1413124f0(const char* szMethod, const ASArray& a1, int a2, bool a3)
{
    ASArgList args;
    args.resize(3);
    FUN_1422bce40(&args[0], reinterpret_cast<const AScript&>(a1));
    FUN_1422bccb0(&args[1], a2);
    SetBoolean(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I1413125d0
inline Scaleform::GFx::Value AScript::FUN_1413125d0(const char* szMethod, const ASArray& a1, int a2, bool a3, Scaleform::GFx::Value a4)
{
    ASArgList args;
    args.resize(4);
    FUN_1422bce40(&args[0], reinterpret_cast<const AScript&>(a1));
    FUN_1422bccb0(&args[1], a2);
    SetBoolean(&args[2], a3);
    SetValue(&args[3], a4);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I1413127f0
inline Scaleform::GFx::Value AScript::FUN_1413127f0(const char* szMethod, CString a1, CString a2)
{
    ASArgList args;
    args.resize(2);
    SetString(&args[0], a1);
    SetString(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I141312a70
inline Scaleform::GFx::Value AScript::FUN_141312a70(const char* szMethod, CString a1, Scaleform::GFx::Value a2, int a3, int a4, CStringW a5)
{
    ASArgList args;
    args.resize(5);
    SetString(&args[0], a1);
    SetValue(&args[1], a2);
    FUN_1422bccb0(&args[2], a3);
    FUN_1422bccb0(&args[3], a4);
    FUN_1422bcea0(&args[4], a5);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I141312c10
inline Scaleform::GFx::Value AScript::FUN_141312c10(const char* szMethod, CStringW a1, int a2)
{
    ASArgList args;
    args.resize(2);
    FUN_1422bcea0(&args[0], a1);
    SetUInt(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I141312e20
inline Scaleform::GFx::Value AScript::FUN_141312e20(const char* szMethod, Scaleform::GFx::Value a1, const ASArray& a2, int a3, int a4)
{
    ASArgList args;
    args.resize(4);
    SetValue(&args[0], a1);
    FUN_1422bce40(&args[1], reinterpret_cast<const AScript&>(a2));
    FUN_1422bccb0(&args[2], a3);
    FUN_1422bccb0(&args[3], a4);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I141312f60
inline Scaleform::GFx::Value AScript::FUN_141312f60(const char* szMethod, Scaleform::GFx::Value a1, Scaleform::GFx::Value a2, CString a3)
{
    ASArgList args;
    args.resize(3);
    SetValue(&args[0], a1);
    SetValue(&args[1], a2);
    SetString(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I1413130e0
inline Scaleform::GFx::Value AScript::FUN_1413130e0(const char* szMethod, Scaleform::GFx::Value a1, CStringW a2, int a3)
{
    ASArgList args;
    args.resize(3);
    SetValue(&args[0], a1);
    FUN_1422bcea0(&args[1], a2);
    FUN_1422bccb0(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I141313220
inline Scaleform::GFx::Value AScript::FUN_141313220(const char* szMethod, Scaleform::GFx::Value a1, int a2)
{
    ASArgList args;
    args.resize(2);
    SetValue(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I14131cc10
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, CString a1, bool a2, Scaleform::GFx::Value a3, Scaleform::GFx::Value a4)
{
    ASArgList args;
    args.resize(4);
    SetString(&args[0], a1);
    SetBoolean(&args[1], a2);
    SetValue(&args[2], a3);
    SetValue(&args[3], a4);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I14133c8c0
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, CStringW a1, CStringW a2, __int64 a3, __int64 a4)
{
    ASArgList args;
    args.resize(4);
    FUN_1422bcea0(&args[0], a1);
    FUN_1422bcea0(&args[1], a2);
    FUN_1422bcdd0(&args[2], a3);
    FUN_1422bcdd0(&args[3], a4);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I141342280
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, CStringW a1, int a2, CStringW a3, CStringW a4)
{
    ASArgList args;
    args.resize(4);
    FUN_1422bcea0(&args[0], (const wchar_t*)a1);
    FUN_1422bccb0(&args[1], a2);
    FUN_1422bcea0(&args[2], (const wchar_t*)a3);
    FUN_1422bcea0(&args[3], (const wchar_t*)a4);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I1413423e0
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, CStringW a1, const char* a2)
{
    ASArgList args;
    args.resize(2);
    FUN_1422bcea0(&args[0], (const wchar_t*)a1);
    SetString(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I1413515e0
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, int a1, unsigned int a2, CStringW a3, CStringW a4)
{
    ASArgList args;
    args.resize(4);
    FUN_1422bccb0(&args[0], a1);
    SetUInt(&args[1], a2);
    FUN_1422bcea0(&args[2], (const wchar_t*)a3);
    FUN_1422bcea0(&args[3], (const wchar_t*)a4);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I14184af30
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, bool a1, int a2)
{
    ASArgList args;
    args.resize(2);
    SetBoolean(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I1418cc380
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, float a1, int a2)
{
    ASArgList args;
    args.resize(2);
    FUN_1422bcd70(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I1418ce200
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, CStringW a1, CStringW a2, CStringW a3, int a4)
{
    ASArgList args;
    args.resize(4);
    FUN_1422bcea0(&args[0], (const wchar_t*)a1);
    FUN_1422bcea0(&args[1], (const wchar_t*)a2);
    FUN_1422bcea0(&args[2], (const wchar_t*)a3);
    FUN_1422bccb0(&args[3], a4);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I1418ce360
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, Scaleform::GFx::Value a1, int a2, CString a3)
{
    ASArgList args;
    args.resize(3);
    SetValue(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    SetString(&args[2], (const char*)a3);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I1418e0670
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, long a1)
{
    ASArgList args;
    args.resize(1);
    FUN_1422bccb0(&args[0], a1);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I1418e1d20
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, float a1, float a2, CStringW a3, int a4, bool a5, CStringW a6, CStringW a7, int a8)
{
    ASArgList args;
    args.resize(8);
    FUN_1422bcd70(&args[0], a1);
    FUN_1422bcd70(&args[1], a2);
    FUN_1422bcea0(&args[2], a3);
    FUN_1422bccb0(&args[3], a4);
    SetBoolean(&args[4], a5);
    FUN_1422bcea0(&args[5], a6);
    FUN_1422bcea0(&args[6], a7);
    FUN_1422bccb0(&args[7], a8);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I14190b490
inline Scaleform::GFx::Value AScript::FUN_14190b490(const char* szMethod, unsigned int a1, unsigned int a2, float a3)
{
    ASArgList args;
    args.resize(3);
    SetUInt(&args[0], a1);
    SetUInt(&args[1], a2);
    FUN_1422bcd70(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I14190b570
inline Scaleform::GFx::Value AScript::FUN_14190b570(const char* szMethod, bool a1, CStringW a2, CStringW a3)
{
    ASArgList args;
    args.resize(3);
    SetBoolean(&args[0], a1);
    FUN_1422bcea0(&args[1], a2);
    FUN_1422bcea0(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I141917bf0
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, CString a1, CString a2, CString a3, CString a4)
{
    ASArgList args;
    args.resize(4);
    SetString(&args[0], a1);
    SetString(&args[1], a2);
    SetString(&args[2], a3);
    SetString(&args[3], a4);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I141944620
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, CString a1, int a2, int a3)
{
    ASArgList args;
    args.resize(3);
    SetString(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    FUN_1422bccb0(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I141944710
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, int a1, bool a2, bool a3)
{
    ASArgList args;
    args.resize(3);
    FUN_1422bccb0(&args[0], a1);
    SetBoolean(&args[1], a2);
    SetBoolean(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I141979e60
inline Scaleform::GFx::Value AScript::FUN_141979e60(const char* szMethod, int a1, int a2, const ASArray& a3)
{
    ASArgList args;
    args.resize(3);
    FUN_1422bccb0(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    FUN_1422bce40(&args[2], reinterpret_cast<const AScript&>(a3));
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I141979f30
inline Scaleform::GFx::Value AScript::FUN_141979f30(const char* szMethod, int a1, int a2, CStringW a3)
{
    ASArgList args;
    args.resize(3);
    FUN_1422bccb0(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    FUN_1422bcea0(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I14197a030
inline Scaleform::GFx::Value AScript::FUN_14197a030(const char* szMethod, int a1, int a2, bool a3, const ASArray& a4)
{
    ASArgList args;
    args.resize(4);
    FUN_1422bccb0(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    SetBoolean(&args[2], a3);
    FUN_1422bce40(&args[3], reinterpret_cast<const AScript&>(a4));
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I14197a120
inline Scaleform::GFx::Value AScript::FUN_14197a120(const char* szMethod, int a1, float a2, int a3, CStringW a4)
{
    ASArgList args;
    args.resize(4);
    FUN_1422bccb0(&args[0], a1);
    FUN_1422bcd70(&args[1], a2);
    FUN_1422bccb0(&args[2], a3);
    FUN_1422bcea0(&args[3], a4);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I14197a240
inline Scaleform::GFx::Value AScript::FUN_14197a240(const char* szMethod, int a1, bool a2, float a3)
{
    ASArgList args;
    args.resize(3);
    FUN_1422bccb0(&args[0], a1);
    SetBoolean(&args[1], a2);
    FUN_1422bcd70(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I14197a320
inline Scaleform::GFx::Value AScript::FUN_14197a320(const char* szMethod, bool a1, const ASArray& a2)
{
    ASArgList args;
    args.resize(2);
    SetBoolean(&args[0], a1);
    FUN_1422bce40(&args[1], reinterpret_cast<const AScript&>(a2));
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I14197a3e0
inline Scaleform::GFx::Value AScript::FUN_14197a3e0(const char* szMethod, bool a1, bool a2, bool a3)
{
    ASArgList args;
    args.resize(3);
    SetBoolean(&args[0], a1);
    SetBoolean(&args[1], a2);
    SetBoolean(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I14198d3c0
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, int a1, CStringW a2, CStringW a3, CStringW a4, CStringW a5, CStringW a6, CStringW a7)
{
    ASArgList args;
    args.resize(7);
    FUN_1422bccb0(&args[0], a1);
    FUN_1422bcea0(&args[1], a2);
    FUN_1422bcea0(&args[2], a3);
    FUN_1422bcea0(&args[3], a4);
    FUN_1422bcea0(&args[4], a5);
    FUN_1422bcea0(&args[5], a6);
    FUN_1422bcea0(&args[6], a7);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I1419b2be0
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, CStringW a1, bool a2, bool a3, Scaleform::GFx::Value a4)
{
    ASArgList args;
    args.resize(4);
    FUN_1422bcea0(&args[0], a1);
    SetBoolean(&args[1], a2);
    SetBoolean(&args[2], a3);
    SetValue(&args[3], a4);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I141a004c0
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, long a1, int a2)
{
    ASArgList args;
    args.resize(2);
    FUN_1422bccb0(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I141a00580
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, const char* a1, CStringW a2)
{
    ASArgList args;
    args.resize(2);
    SetString(&args[0], a1);
    FUN_1422bcea0(&args[1], (const wchar_t*)a2);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I141a46b60
inline Scaleform::GFx::Value AScript::FUN_141a46b60(const char* szMethod, Scaleform::GFx::Value a1, CString a2)
{
    ASArgList args;
    args.resize(2);
    SetValue(&args[0], a1);
    SetString(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I141a730c0
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, CString a1, CStringW a2, CStringW a3, CStringW a4, int a5, int a6)
{
    ASArgList args;
    args.resize(6);
    SetString(&args[0], (const char*)a1);
    FUN_1422bcea0(&args[1], (const wchar_t*)a2);
    FUN_1422bcea0(&args[2], (const wchar_t*)a3);
    FUN_1422bcea0(&args[3], (const wchar_t*)a4);
    FUN_1422bccb0(&args[4], a5);
    FUN_1422bccb0(&args[5], a6);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I141aa2d90
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, const char* a1, bool a2)
{
    ASArgList args;
    args.resize(2);
    SetString(&args[0], a1);
    SetBoolean(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I141aafc10
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, const AScript& a1, const char* a2)
{
    ASArgList args;
    args.resize(2);
    FUN_1422bce40(&args[0], a1);
    SetString(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I141b4da00
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, __int64 a1, CStringW a2, int a3, CStringW a4)
{
 ASArgList args;
 args.resize(4);
 FUN_1422bcdd0(&args[0],a1);
 FUN_1422bcea0(&args[1],a2);
 FUN_1422bccb0(&args[2],a3);
 FUN_1422bcea0(&args[3],a4);
 return FUN_1422bb8f0(szMethod,args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I141b62c20
inline Scaleform::GFx::Value AScript::FUN_141b62c20(const char* szMethod, int a1, const AScript& a2)
{
    ASArgList args;
    args.resize(2);
    FUN_1422bccb0(&args[0], a1);
    FUN_1422bce40(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__I141b62ce0
inline Scaleform::GFx::Value AScript::FUN_141b62ce0(const char* szMethod, unsigned __int64 a1, unsigned int a2)
{
    ASArgList args;
    args.resize(2);
    FUN_1422bce00(&args[0], a1);
    SetUInt(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
#endif

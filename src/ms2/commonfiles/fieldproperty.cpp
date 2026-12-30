// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). FieldProperty and its subclasses (server-side record: serialisation + type id).
// MS2-UNIT: ?\fieldproperty.cpp
// MS2-RANGE: 0x140380840-0x1403820e0 .text$mn
// MS2-PIN: ??_GFieldProperty@@UEAAPEAXI@Z 0x140381de0
// MS2-PIN: ??_GFieldPropertyHideMyPC@@UEAAPEAXI@Z 0x140381f20
// MS2-PIN: ??_GFieldPropertyLockMyPC@@UEAAPEAXI@Z 0x140381f60
// MS2-PIN: ??_GFieldPropertySightRange@@UEAAPEAXI@Z 0x140382020
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\commonfiles\\fieldproperty.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/ms2layout.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/commonfiles/fieldproperty.h"
class COutputStream;

// ---- unrecovered neighbours: the packet writer / reader primitives ---------------------------------------------------
COutputStream & WriteFloat(COutputStream &, float);  // C3: the definition's signature
COutputStream & FUN_14070f820(COutputStream &, bool);  // C3: the definition's signature
COutputStream & FUN_14070f860(COutputStream &, unsigned char);  // C3: the definition's signature
COutputStream & WriteInt64(COutputStream &, __int64);  // C3: the definition's signature
COutputStream & WriteInt32(COutputStream &, int);  // C3: the definition's signature
// (0x1406c3700 = Unk_Rgb3b::Unk_Rgb3b(), the default ctor of the member colours)
COutputStream & WriteUnicodeString(COutputStream &, const CStringW &);  // C3: the definition's signature
COutputStream& operator<<(COutputStream& out, const Unk_Rgb3b& kColor);   // C3: write rgb (was the FUN_1406c38b0 stand-in)
class Unk_OSInput   // C3: member view for the former free stand-ins
{
public:
    class Unk_OSInput& Read0(bool&);
    class Unk_OSInput& Read1(unsigned char&);
    class Unk_OSInput& Read4(int&);
    class Unk_OSInput& Read7(__int64&);
    class Unk_OSInput& Read9(float&);
    class Unk_OSInput& Read11(CStringW&);
};
class CInputStream; CInputStream& operator>>(CInputStream& in, Unk_Rgb3b& kColor);   // C3: read rgb (was the FUN_1406c3850 stand-in)

// @0x140380840
FieldProperty::FieldProperty() {}

// @0x140380880
void FieldProperty::vfunc_1(Unk_PktOut* out) {}

// @0x1403808a0
void FieldProperty::vfunc_2(Unk_PktIn* in) {}

// @0x1403808c0
void FieldProperty::vfunc_4() {}

// @0x1403808d0
void FieldProperty::vfunc_5() {}

// @0x1403808e0
FieldPropertyGravity::FieldPropertyGravity() { m_fGravity = 0; }

// @0x140380920
FieldPropertyGravity::FieldPropertyGravity(float fGravity) { m_fGravity = fGravity; }

// @0x140380970
void FieldPropertyGravity::vfunc_1(Unk_PktOut* out)
{
    FieldProperty::vfunc_1(out);
    WriteFloat(*(COutputStream *)out, m_fGravity);
}

// @0x1403809b0
void FieldPropertyGravity::vfunc_2(Unk_PktIn* in)
{
    FieldProperty::vfunc_2(in);
    ((class Unk_OSInput*)(struct Unk_PktStream*)(&in->m_stream))->Read9(*(float*)(&m_fGravity));
}

// @0x140380a00
int FieldPropertyGravity::vfunc_3() { return 1; }

// @0x140380a20
FieldPropertyMusicConcert::FieldPropertyMusicConcert() { m_i64 = 0; m_n = 0; }

// @0x140380a70
FieldPropertyMusicConcert::FieldPropertyMusicConcert(__int64 a, int b) { m_i64 = a; m_n = b; }

// @0x140380ad0
void FieldPropertyMusicConcert::vfunc_1(Unk_PktOut* out)
{
    FieldProperty::vfunc_1(out);
    WriteInt64(*(COutputStream *)out, m_i64);
    WriteInt32(*(COutputStream *)out, m_n);
}

// @0x140380b20
void FieldPropertyMusicConcert::vfunc_2(Unk_PktIn* in)
{
    FieldProperty::vfunc_2(in);
    ((class Unk_OSInput*)(struct Unk_PktStream*)(&in->m_stream))->Read7(*(__int64*)(&m_i64));
    ((class Unk_OSInput*)(struct Unk_PktStream*)(&in->m_stream))->Read4(*(int*)(&m_n));
}

// @0x140380b80
int FieldPropertyMusicConcert::vfunc_3() { return 2; }

// @0x140380ba0
FieldPropertyHideMyPC::FieldPropertyHideMyPC() {}

// @0x140380be0
void FieldPropertyHideMyPC::vfunc_1(Unk_PktOut* out) { FieldProperty::vfunc_1(out); }

// @0x140380c10
void FieldPropertyHideMyPC::vfunc_2(Unk_PktIn* in) { FieldProperty::vfunc_2(in); }

// @0x140380c40
int FieldPropertyHideMyPC::vfunc_3() { return 3; }

// @0x140380c60
FieldPropertyLockMyPC::FieldPropertyLockMyPC() {}

// @0x140380ca0
void FieldPropertyLockMyPC::vfunc_1(Unk_PktOut* out) { FieldProperty::vfunc_1(out); }

// @0x140380cd0
void FieldPropertyLockMyPC::vfunc_2(Unk_PktIn* in) { FieldProperty::vfunc_2(in); }

// @0x140380d00
int FieldPropertyLockMyPC::vfunc_3() { return 4; }

// @0x140380d20
FieldPropertyUserTagSymbol::FieldPropertyUserTagSymbol() {}

// @0x140380d80
FieldPropertyUserTagSymbol::FieldPropertyUserTagSymbol(CStringW a, CStringW b) : m_strA(a), m_strB(b) {}

// @0x140380e10
void FieldPropertyUserTagSymbol::vfunc_1(Unk_PktOut* out)
{
    FieldProperty::vfunc_1(out);
    WriteUnicodeString(*(COutputStream *)out, m_strA);
    WriteUnicodeString(*(COutputStream *)out, m_strB);
}

// @0x140380e70
void FieldPropertyUserTagSymbol::vfunc_2(Unk_PktIn* in)
{
    FieldProperty::vfunc_2(in);
    ((class Unk_OSInput*)(struct Unk_PktStream*)(&in->m_stream))->Read11(m_strA);
    ((class Unk_OSInput*)(struct Unk_PktStream*)(&in->m_stream))->Read11(m_strB);
}

// @0x140380ed0
int FieldPropertyUserTagSymbol::vfunc_3() { return 5; }

// @0x140380ef0
FieldPropertySightRange::FieldPropertySightRange()
{
    m_f18 = 60000.0f;
    m_f1c = 30000.0f;
    m_f20 = 30000.0f;
    m_f24 = 115.0f;
    m_b28 = 1;
    m_b29 = 45;
    m_b2a = 0;
}

// @0x140380f90
FieldPropertySightRange::FieldPropertySightRange(float fRange)
{
    m_f18 = fRange;
    m_f1c = fRange;
    m_f20 = fRange;
    m_f24 = 115.0f;
    m_b28 = 1;
    m_b29 = 45;
    m_b2a = 0;
}

// @0x140381030
#ifndef MS2_GMS2
FieldPropertySightRange::FieldPropertySightRange(float a, float b, float c, float d, unsigned char e, unsigned char f, unsigned char g)
#else   // MS2_GMS2
FieldPropertySightRange::FieldPropertySightRange(float a, float b, float c, float d, bool e, unsigned char f, bool g)
#endif  // !MS2_GMS2
{
    m_f18 = a;
    m_f1c = b;
    m_f20 = c;
    m_f24 = d;
    m_b28 = e;
    m_b29 = f;
    m_b2a = g;
}

// @0x1403810e0
void FieldPropertySightRange::vfunc_1(Unk_PktOut* out)
{
    FieldProperty::vfunc_1(out);
    WriteFloat(*(COutputStream *)out, m_f18);
    WriteFloat(*(COutputStream *)out, m_f1c);
    WriteFloat(*(COutputStream *)out, m_f20);
    WriteFloat(*(COutputStream *)out, m_f24);
    FUN_14070f820(*(COutputStream *)out, (bool&)m_b28);
    FUN_14070f860(*(COutputStream *)out, m_b29);
    FUN_14070f820(*(COutputStream *)out, (bool&)m_b2a);
}

// @0x1403811a0
void FieldPropertySightRange::vfunc_2(Unk_PktIn* in)
{
    FieldProperty::vfunc_2(in);
    ((class Unk_OSInput*)(struct Unk_PktStream*)(&in->m_stream))->Read9(*(float*)(&m_f18));
    ((class Unk_OSInput*)(struct Unk_PktStream*)(&in->m_stream))->Read9(*(float*)(&m_f1c));
    ((class Unk_OSInput*)(struct Unk_PktStream*)(&in->m_stream))->Read9(*(float*)(&m_f20));
    ((class Unk_OSInput*)(struct Unk_PktStream*)(&in->m_stream))->Read9(*(float*)(&m_f24));
    ((class Unk_OSInput*)(struct Unk_PktStream*)(&in->m_stream))->Read0(*(bool*)(&m_b28));
    ((class Unk_OSInput*)(struct Unk_PktStream*)(&in->m_stream))->Read1(*(unsigned char*)(&m_b29));
    ((class Unk_OSInput*)(struct Unk_PktStream*)(&in->m_stream))->Read0(*(bool*)(&m_b2a));
}

// @0x140381280
int FieldPropertySightRange::vfunc_3() { return 6; }

// @0x1403812a0   SightRange accessors
float FUN_1403812a0(FieldPropertySightRange* p) { return p->m_f18; }
// @0x1403812c0
float FUN_1403812c0(FieldPropertySightRange* p) { return p->m_f1c; }
// @0x1403812e0
float FUN_1403812e0(FieldPropertySightRange* p) { return p->m_f20; }
// @0x140381300
float FUN_140381300(FieldPropertySightRange* p) { return p->m_f24; }
#ifndef MS2_GMS2
// @0x140381320
unsigned char FUN_140381320(FieldPropertySightRange* p) { return p->m_b28; }
#else   // MS2_GMS2
// @0x140381320
bool FUN_140381320(FieldPropertySightRange* p) { return p->m_b28; }
#endif  // !MS2_GMS2
// @0x140381340
float GetAlpha(FieldPropertySightRange* p) { return (float)p->m_b29 * 0.01f; }
#ifndef MS2_GMS2
// @0x140381370
unsigned char FUN_140381370(FieldPropertySightRange* p) { return p->m_b2a; }
#else   // MS2_GMS2
// @0x140381370
bool FUN_140381370(FieldPropertySightRange* p) { return p->m_b2a; }
#endif  // !MS2_GMS2

// @0x140381390
FieldPropertyWeather::FieldPropertyWeather() { m_nWeather = 0; }

// @0x1403813d0
FieldPropertyWeather::FieldPropertyWeather(int nWeather) { m_nWeather = nWeather; }

// @0x140381420
void FieldPropertyWeather::vfunc_1(Unk_PktOut* out)
{
    FieldProperty::vfunc_1(out);
    out->WriteU8(m_nWeather);
}

// @0x140381470
void FieldPropertyWeather::vfunc_2(Unk_PktIn* in)
{
    FieldProperty::vfunc_2(in);
    m_nWeather = (&in->m_stream)->ReadU8();
}

// @0x1403814d0
int FieldPropertyWeather::vfunc_3() { return 7; }

// @0x1403814f0
int GetWeather(FieldPropertyWeather* p) { return p->m_nWeather; }

// @0x140381510
#ifndef MS2_GMS2
FieldPropertyAmbientLight::FieldPropertyAmbientLight() { m_bFlag = false; m_fValue = 0; }

// @0x140381580
FieldPropertyAmbientLight::FieldPropertyAmbientLight(const Unk_Rgb3b& color, bool bFlag, float fValue) : m_color(color)
{

    m_bFlag = bFlag;
    m_fValue = fValue;
}
#else   // MS2_GMS2
// The global client's light properties only hold their colours: no fade.
FieldPropertyAmbientLight::FieldPropertyAmbientLight() {}

// @gms 0x1402a27f0 ??0FieldPropertyAmbientLight@@QEAA@AEBVUnk_Rgb3b@@@Z
FieldPropertyAmbientLight::FieldPropertyAmbientLight(const Unk_Rgb3b& color) : m_color(color) {}
#endif  // !MS2_GMS2

// @0x140381600
void FieldPropertyAmbientLight::vfunc_1(Unk_PktOut* out)
{
    FieldProperty::vfunc_1(out);
    *(COutputStream *)out << m_color;
#ifndef MS2_GMS2
    FUN_14070f820(*(COutputStream *)out, m_bFlag);
    WriteFloat(*(COutputStream *)out, m_fValue);
#endif  // !MS2_GMS2
}

// @0x140381670
void FieldPropertyAmbientLight::vfunc_2(Unk_PktIn* in)
{
    FieldProperty::vfunc_2(in);
    *(CInputStream *)(&in->m_stream) >> m_color;
#ifndef MS2_GMS2
    ((class Unk_OSInput*)(struct Unk_PktStream*)(&in->m_stream))->Read0(*(bool*)((unsigned char*)&m_bFlag));
    ((class Unk_OSInput*)(struct Unk_PktStream*)(&in->m_stream))->Read9(*(float*)(&m_fValue));
#endif  // !MS2_GMS2
}

// @0x1403816f0
int FieldPropertyAmbientLight::vfunc_3() { return 8; }

#ifndef MS2_GMS2
// @0x140381710
bool FUN_140381710(FieldPropertyAmbientLight* p) { return p->m_bFlag; }

// @0x140381730
float FUN_140381730(FieldPropertyAmbientLight* p) { return p->m_fValue; }

// @0x140381750
FieldPropertyDirectionalLight::FieldPropertyDirectionalLight() { m_bFlag = false; m_fValue = 0; }

// @0x1403817d0
FieldPropertyDirectionalLight::FieldPropertyDirectionalLight(const Unk_Rgb3b& c1, const Unk_Rgb3b& c2, bool bFlag, float fValue) : m_color1(c1), m_color2(c2)
{


    m_bFlag = bFlag;
    m_fValue = fValue;
}
#else   // MS2_GMS2
FieldPropertyDirectionalLight::FieldPropertyDirectionalLight() {}

// @gms 0x1402a28c0 ??0FieldPropertyDirectionalLight@@QEAA@AEBVUnk_Rgb3b@@0@Z
FieldPropertyDirectionalLight::FieldPropertyDirectionalLight(const Unk_Rgb3b& c1, const Unk_Rgb3b& c2) : m_color1(c1), m_color2(c2) {}
#endif  // !MS2_GMS2

// @0x140381860
void FieldPropertyDirectionalLight::vfunc_1(Unk_PktOut* out)
{
    FieldProperty::vfunc_1(out);
    *(COutputStream *)out << m_color1;
    *(COutputStream *)out << m_color2;
#ifndef MS2_GMS2
    FUN_14070f820(*(COutputStream *)out, m_bFlag);
    WriteFloat(*(COutputStream *)out, m_fValue);
#endif  // !MS2_GMS2
}

// @0x1403818e0
void FieldPropertyDirectionalLight::vfunc_2(Unk_PktIn* in)
{
    FieldProperty::vfunc_2(in);
    *(CInputStream *)(&in->m_stream) >> m_color1;
    *(CInputStream *)(&in->m_stream) >> m_color2;
#ifndef MS2_GMS2
    ((class Unk_OSInput*)(struct Unk_PktStream*)(&in->m_stream))->Read0(*(bool*)((unsigned char*)&m_bFlag));
    ((class Unk_OSInput*)(struct Unk_PktStream*)(&in->m_stream))->Read9(*(float*)(&m_fValue));
#endif  // !MS2_GMS2
}

// @0x140381970
int FieldPropertyDirectionalLight::vfunc_3() { return 9; }

#ifndef MS2_GMS2
// @0x140381990
bool FUN_140381990(FieldPropertyDirectionalLight* p) { return p->m_bFlag; }

// @0x1403819b0
float FUN_1403819b0(FieldPropertyDirectionalLight* p) { return p->m_fValue; }
#endif  // !MS2_GMS2

// @0x1403819d0
FieldPropertyEnableLocalCamera::FieldPropertyEnableLocalCamera() { m_b = false; }

// @0x140381a10
FieldPropertyEnableLocalCamera::FieldPropertyEnableLocalCamera(bool b) { m_b = b; }

// @0x140381a60
void FieldPropertyEnableLocalCamera::vfunc_1(Unk_PktOut* out)
{
    FieldProperty::vfunc_1(out);
    FUN_14070f820(*(COutputStream *)out, m_b);
}

// @0x140381aa0
void FieldPropertyEnableLocalCamera::vfunc_2(Unk_PktIn* in)
{
    FieldProperty::vfunc_2(in);
    ((class Unk_OSInput*)(struct Unk_PktStream*)(&in->m_stream))->Read0(*(bool*)((unsigned char*)&m_b));
}

// @0x140381af0
int FieldPropertyEnableLocalCamera::vfunc_3() { return 10; }

// @0x140381b10
FieldPropertyPhotoStudio::FieldPropertyPhotoStudio() { m_b = false; }

// @0x140381b50
FieldPropertyPhotoStudio::FieldPropertyPhotoStudio(bool b) { m_b = b; }

// @0x140381ba0
void FieldPropertyPhotoStudio::vfunc_1(Unk_PktOut* out)
{
    FieldProperty::vfunc_1(out);
    FUN_14070f820(*(COutputStream *)out, m_b);
}

// @0x140381be0
void FieldPropertyPhotoStudio::vfunc_2(Unk_PktIn* in)
{
    FieldProperty::vfunc_2(in);
    ((class Unk_OSInput*)(struct Unk_PktStream*)(&in->m_stream))->Read0(*(bool*)((unsigned char*)&m_b));
}

// @0x140381c30
int FieldPropertyPhotoStudio::vfunc_3() { return 11; }

// hk1 2026-10-20: hooks for the remaining recovered functions (work/hk1/report.md)
MS2_REPLACE_METHOD(0x140380880, FieldProperty, vfunc_1, 11, 0x02239C70);
MS2_REPLACE_METHOD(0x1403808a0, FieldProperty, vfunc_2, 11, 0x02239C70);
MS2_REPLACE_METHOD(0x1403808c0, FieldProperty, vfunc_4, 6, 0xA9AF6E37);
MS2_REPLACE_METHOD(0x1403808d0, FieldProperty, vfunc_5, 6, 0xA9AF6E37);
MS2_REPLACE_METHOD(0x140380970, FieldPropertyGravity, vfunc_1, 54, 0xE67D87DC);
MS2_REPLACE_METHOD(0x1403809b0, FieldPropertyGravity, vfunc_2, 60, 0x04E593FF);
MS2_REPLACE_METHOD(0x140380a00, FieldPropertyGravity, vfunc_3, 11, 0x30025ED0);
MS2_REPLACE_METHOD(0x140380ad0, FieldPropertyMusicConcert, vfunc_1, 71, 0x3A115D9C);
MS2_REPLACE_METHOD(0x140380b20, FieldPropertyMusicConcert, vfunc_2, 86, 0xC697BAFF);
MS2_REPLACE_METHOD(0x140380b80, FieldPropertyMusicConcert, vfunc_3, 11, 0x620C90F9);
MS2_REPLACE_METHOD(0x140380be0, FieldPropertyHideMyPC, vfunc_1, 34, 0x2E3016A5);
MS2_REPLACE_METHOD(0x140380c10, FieldPropertyHideMyPC, vfunc_2, 34, 0x58FF6875);
MS2_REPLACE_METHOD(0x140380c40, FieldPropertyHideMyPC, vfunc_3, 11, 0xA6B3D596);
MS2_REPLACE_METHOD(0x140380ca0, FieldPropertyLockMyPC, vfunc_1, 34, 0xE157C8DA);
MS2_REPLACE_METHOD(0x140380cd0, FieldPropertyLockMyPC, vfunc_2, 34, 0xAB53A4AA);
MS2_REPLACE_METHOD(0x140380d00, FieldPropertyLockMyPC, vfunc_3, 11, 0x85F76FBF);
MS2_REPLACE_METHOD(0x140380e10, FieldPropertyUserTagSymbol, vfunc_1, 78, 0x4A48A9D5);
MS2_REPLACE_METHOD(0x140380e70, FieldPropertyUserTagSymbol, vfunc_2, 86, 0xBA44733D);
MS2_REPLACE_METHOD(0x140380ed0, FieldPropertyUserTagSymbol, vfunc_3, 11, 0xCA9EB45C);
MS2_REPLACE_METHOD(0x1403810e0, FieldPropertySightRange, vfunc_1, 171, 0x6267A61D);
MS2_REPLACE_METHOD(0x1403811a0, FieldPropertySightRange, vfunc_2, 216, 0xEEF83217);
MS2_REPLACE_METHOD(0x140381280, FieldPropertySightRange, vfunc_3, 11, 0xFCA8E685);
MS2_REPLACE(0x1403812a0, FUN_1403812a0, 16, 0x3C5A885E);
MS2_REPLACE(0x1403812c0, FUN_1403812c0, 16, 0x5463A882);
MS2_REPLACE(0x1403812e0, FUN_1403812e0, 16, 0x4C93A5B6);
MS2_REPLACE(0x140381300, FUN_140381300, 16, 0x649FEBDA);
MS2_REPLACE(0x140381320, FUN_140381320, 15, 0x32C862F5);
MS2_REPLACE(0x140381340, GetAlpha, 27, 0x097A8DDD);
MS2_REPLACE(0x140381370, FUN_140381370, 15, 0x7ACD517B);
MS2_REPLACE_METHOD(0x140381420, FieldPropertyWeather, vfunc_1, 59, 0xA883D884);
MS2_REPLACE_METHOD(0x140381470, FieldPropertyWeather, vfunc_2, 79, 0xDFE864B6);
MS2_REPLACE_METHOD(0x1403814d0, FieldPropertyWeather, vfunc_3, 11, 0x41502B22);
MS2_REPLACE(0x1403814f0, GetWeather, 14, 0x72E52537);
MS2_REPLACE_METHOD(0x140381600, FieldPropertyAmbientLight, vfunc_1, 95, 0x90E3C1EB);
MS2_REPLACE_METHOD(0x140381670, FieldPropertyAmbientLight, vfunc_2, 112, 0x3CCD197C);
MS2_REPLACE_METHOD(0x1403816f0, FieldPropertyAmbientLight, vfunc_3, 11, 0x2093C54B);
MS2_REPLACE(0x140381710, FUN_140381710, 15, 0x82F83F1A);
MS2_REPLACE(0x140381730, FUN_140381730, 16, 0x5463A882);
MS2_REPLACE_METHOD(0x140381860, FieldPropertyDirectionalLight, vfunc_1, 117, 0x0CD7634D);
MS2_REPLACE_METHOD(0x1403818e0, FieldPropertyDirectionalLight, vfunc_2, 138, 0x68D1736B);
MS2_REPLACE_METHOD(0x140381970, FieldPropertyDirectionalLight, vfunc_3, 11, 0x653B09E8);
MS2_REPLACE(0x140381990, FUN_140381990, 15, 0x42EB0E67);
MS2_REPLACE(0x1403819b0, FUN_1403819b0, 16, 0x4C93A5B6);
MS2_REPLACE_METHOD(0x140381a60, FieldPropertyEnableLocalCamera, vfunc_1, 53, 0xFF87421D);
MS2_REPLACE_METHOD(0x140381aa0, FieldPropertyEnableLocalCamera, vfunc_2, 60, 0x662499FB);
MS2_REPLACE_METHOD(0x140381af0, FieldPropertyEnableLocalCamera, vfunc_3, 11, 0x97453C11);
MS2_REPLACE_METHOD(0x140381ba0, FieldPropertyPhotoStudio, vfunc_1, 53, 0xC9A5CC96);
MS2_REPLACE_METHOD(0x140381be0, FieldPropertyPhotoStudio, vfunc_2, 60, 0x2C00C7B0);
MS2_REPLACE_METHOD(0x140381c30, FieldPropertyPhotoStudio, vfunc_3, 11, 0xDBEC80AE);
MS2_REPLACE_DTOR(0x140381c40, FieldProperty, 24, 0x45893F6C);
MS2_REPLACE_DTOR(0x140381c60, FieldPropertyAmbientLight, 24, 0x797F65C6);
MS2_REPLACE_DTOR(0x140381c80, FieldPropertyDirectionalLight, 24, 0xB80E0BA6);
MS2_REPLACE_DTOR(0x140381ca0, FieldPropertyEnableLocalCamera, 24, 0xF3438306);
MS2_REPLACE_DTOR(0x140381cc0, FieldPropertyGravity, 24, 0xF2B3A7E6);
MS2_REPLACE_DTOR(0x140381ce0, FieldPropertyHideMyPC, 24, 0xAD5FE546);
MS2_REPLACE_DTOR(0x140381d00, FieldPropertyLockMyPC, 24, 0xEBEE8B26);
MS2_REPLACE_DTOR(0x140381d20, FieldPropertyMusicConcert, 24, 0xB748DA86);
MS2_REPLACE_DTOR(0x140381d40, FieldPropertyPhotoStudio, 24, 0x6CE15FA7);
MS2_REPLACE_DTOR(0x140381d60, FieldPropertySightRange, 24, 0x15896987);
MS2_REPLACE_DTOR(0x140381d80, FieldPropertyUserTagSymbol, 60, 0xCA8F9059);
MS2_REPLACE_DTOR(0x140381dc0, FieldPropertyWeather, 24, 0xB8C95127);


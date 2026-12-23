// skillglidedata_gms2.cpp - the glide data of a skill level in GMS2, see skilloverlapcompare.h. The `@gms` tags are the addresses in the
// GMS2 client. The file name is invented.
// MS2-UNIT: ?\skillglidedata_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include "ms2/commonfiles/skillxml_gms2.h"
#include "ms2/commonfiles/skilloverlapcompare.h"

// @gms 0x1404669f0 ??_GSkillGlideData@@UEAAPEAXI@Z
// @gms 0x140466530 ??0SkillGlideData@@QEAA@XZ
SkillGlideData::SkillGlideData()
{
    m_fGravity = 0;
    m_fHeightLimit = 0;
    m_fHorizontalAccelerate = 0;
    m_fHorizontalVelocity = 0;
    m_fVerticalAccelerate = 0;
    m_fVerticalVelocity = 0;
    m_fVerticalVibrateAmplitude = 0;
    m_fVerticalVibrateFrequency = 0;
    m_fGlideVerticalAccelerateLimit = 0;
    m_fGlideHorizontalAccelerateLimit = 0;
    m_bEffect = 0;
    m_bOnGroundDisable = 0;
}

// @gms 0x1404665c0 ?LoadGlideProperty@SkillGlideData@@QEAAHPEAVTiXmlElement@@@Z
int SkillGlideData::LoadGlideProperty(TiXmlElement* pElem)
{
    TiXmlElement* p = SkillXmlChild(pElem, "glideProperty");
    if (p != 0)
    {
        XmlGetAttr(p, "gravity", m_fGravity);
        XmlGetAttr(p, "heightLimit", m_fHeightLimit);
        XmlGetAttr(p, "horizontalAccelerate", m_fHorizontalAccelerate);
        XmlGetAttr(p, "horizontalVelocity", m_fHorizontalVelocity);
        XmlGetAttr(p, "verticalAccelerate", m_fVerticalAccelerate);
        XmlGetAttr(p, "verticalVelocity", m_fVerticalVelocity);
        XmlGetAttr(p, "verticalVibrateAmplitude", m_fVerticalVibrateAmplitude);
        XmlGetAttr(p, "verticalVibrateFrequency", m_fVerticalVibrateFrequency);
        XmlGetAttr(p, "glideVerticalAccelerateLimit", m_fGlideVerticalAccelerateLimit);
        XmlGetAttr(p, "glideHorizontalAccelerateLimit", m_fGlideHorizontalAccelerateLimit);
        XmlGetBool(p, "bEffect", m_bEffect);
        m_strEffectRun = Unk_ReadString((class Unk_XmlNode*)p, "effectRun", CString(""));
        m_strEffectIdle = Unk_ReadString((class Unk_XmlNode*)p, "effectIdle", CString(""));
        m_strAniIdle = Unk_ReadString((class Unk_XmlNode*)p, "aniIdle", CString(""));
        m_strAniLeft = Unk_ReadString((class Unk_XmlNode*)p, "aniLeft", CString(""));
        m_strAniRight = Unk_ReadString((class Unk_XmlNode*)p, "aniRight", CString(""));
        m_strAniRun = Unk_ReadString((class Unk_XmlNode*)p, "aniRun", CString(""));
        XmlGetBool(p, "onGroundDisable", m_bOnGroundDisable);
    }
    return 1;
}
#endif  // MS2_GMS2

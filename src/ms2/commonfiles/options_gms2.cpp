// options_gms2.cpp - the option value classes of GMS2 (StatOption, SpecialOption, InvokeEffectOption). Only the GMS2 client has them in
// this form; the `@gms` tags are its addresses. The file name is invented, the class names are from the RTTI.
// MS2-UNIT: ?\options_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include <limits>
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/commonfiles/stream.h"
#include "ms2/placeholder/options_gms2.h"
#include "ms2/placeholder/invokeeffectoption.h"

// Three decimals.
// @gms 0x1402390f0 ?Round@Unk_BaseOption@@QEBAMM@Z
float Unk_BaseOption::Round(float f) const
{
    return (float)(int)(f * 1000.0f + 0.5f) * 0.001f;
}

// Nobody calls it.
// @gms 0x140239120 ?ToPercent@Unk_BaseOption@@QEBAMM@Z
float Unk_BaseOption::ToPercent(float f) const
{
    return f * 100.0f;
}

// @gms 0x140239140 ??0StatOption@@QEAA@XZ
StatOption::StatOption()
{
    m_nValue = 0;
    m_fRate = 0.0f;
}

// @gms 0x140239170 ?Clear@StatOption@@UEAAXXZ
void StatOption::Clear()
{
    m_fRate = 0.0f;
    m_nValue = 0;
}

// @gms 0x140239180 ?IsSet@StatOption@@UEBA_NXZ
bool StatOption::IsSet() const
{
    return HasValue() || HasRate();
}

// @gms 0x1402391c0 ?HasValue@StatOption@@UEBA_NXZ
bool StatOption::HasValue() const
{
    return m_nValue > 0;
}

// @gms 0x1402391d0 ?HasRate@StatOption@@UEBA_NXZ
bool StatOption::HasRate() const
{
    return std::numeric_limits<float>::epsilon() < m_fRate;
}

// @gms 0x1402391f0 ?Write@StatOption@@UEBAXAEAVCOutputStream@@@Z
void StatOption::Write(COutputStream& kOut) const
{
    kOut.WriteInt32((int)m_nValue);
    kOut.WriteFloat(m_fRate);
}

// @gms 0x140239230 ?Read@StatOption@@UEAAXAEAVCInputStream@@@Z
void StatOption::Read(CInputStream& kIn)
{
    m_nValue = (unsigned)kIn.ReadInt32();
    m_fRate = kIn.ReadFloat();
}

// @gms 0x140239270 ?Assign@StatOption@@QEAAXV?$MS2Ptr@VStatOption@@@@@Z
void StatOption::Assign(MS2Ptr<StatOption> spOther)
{
    if (spOther == NULL)
        return;
    if (spOther->HasValue())
        m_nValue = spOther->m_nValue;
    if (spOther->HasRate())
        m_fRate = spOther->m_fRate;
}

// @gms 0x140239320 ?Accumulate@StatOption@@QEAAXV?$MS2Ptr@VStatOption@@@@@Z
void StatOption::Accumulate(MS2Ptr<StatOption> spOther)
{
    if (spOther == NULL)
        return;
    if (spOther->HasValue())
        m_nValue += spOther->m_nValue;
    if (spOther->HasRate())
        m_fRate = m_fRate + spOther->m_fRate;
}

// @gms 0x1402393e0 ?GetRate@StatOption@@QEBAMXZ
float StatOption::GetRate() const
{
    return m_fRate;
}

// @gms 0x1402393f0 ?GetValue@StatOption@@QEBA_JXZ
__int64 StatOption::GetValue() const
{
    return m_nValue;
}

// @gms 0x140239400 ?GetTextValue@StatOption@@QEBAMXZ
float StatOption::GetTextValue() const
{
    if (HasValue())
        return (float)m_nValue;
    if (HasRate())
        return m_fRate * 100.0f;
    return 0.0f;
}

// @gms 0x140239460 ?GetAmount@StatOption@@QEBAMXZ
float StatOption::GetAmount() const
{
    if (HasValue())
        return (float)m_nValue;
    if (HasRate())
        return m_fRate;
    return 0.0f;
}

// @gms 0x1402394b0 ?SetRate@StatOption@@QEAAXM@Z
void StatOption::SetRate(float fRate)
{
    m_fRate = fRate;
}

// @gms 0x1402394c0 ?SetValue@StatOption@@QEAAX_J@Z
void StatOption::SetValue(__int64 nValue)
{
    m_nValue = nValue;
}

// @gms 0x1402394d0 ??0InvokeEffectOption@@QEAA@XZ
InvokeEffectOption::InvokeEffectOption()
{
    m_nA = 0;
    m_fC = 0.0f;
    m_nB = 0.0f;
}

// @gms 0x140239500 ?Clear@InvokeEffectOption@@UEAAXXZ
void InvokeEffectOption::Clear()
{
    m_fC = 0.0f;
    m_nB = 0.0f;
    m_nA = 0;
}

// @gms 0x140239510 ?IsSet@InvokeEffectOption@@UEBA_NXZ
bool InvokeEffectOption::IsSet() const
{
    return HasValue() || HasRate();
}

// @gms 0x140239550 ?HasValue@InvokeEffectOption@@UEBA_NXZ
bool InvokeEffectOption::HasValue() const
{
    return std::numeric_limits<float>::epsilon() < m_nB;
}

// @gms 0x140239570 ?HasRate@InvokeEffectOption@@UEBA_NXZ
bool InvokeEffectOption::HasRate() const
{
    return std::numeric_limits<float>::epsilon() < m_fC;
}

// @gms 0x140239590 ?Write@InvokeEffectOption@@UEBAXAEAVCOutputStream@@@Z
void InvokeEffectOption::Write(COutputStream& kOut) const
{
    kOut.WriteFloat(m_fC);
    kOut.WriteFloat(m_nB);
    kOut.WriteInt32(m_nA);
}

// @gms 0x1402395e0 ?Read@InvokeEffectOption@@UEAAXAEAVCInputStream@@@Z
void InvokeEffectOption::Read(CInputStream& kIn)
{
    m_fC = kIn.ReadFloat();
    m_nB = kIn.ReadFloat();
    m_nA = kIn.ReadInt32();
}

// @gms 0x140239630 ?GetAmount@InvokeEffectOption@@QEAAMXZ
float InvokeEffectOption::GetAmount()
{
    return m_fC;
}

// @gms 0x140239640 ?GetCount@InvokeEffectOption@@QEAAMXZ
float InvokeEffectOption::GetCount()
{
    return m_nB;
}

// @gms 0x140239650 ?SetAmount@InvokeEffectOption@@QEAAXM@Z
void InvokeEffectOption::SetAmount(float fRate)
{
    m_fC = fRate;
}

// @gms 0x140239660 ?SetCount@InvokeEffectOption@@QEAAXM@Z
void InvokeEffectOption::SetCount(float fValue)
{
    m_nB = fValue;
}

// @gms 0x140239670 ?Assign@InvokeEffectOption@@QEAAXV?$MS2Ptr@VInvokeEffectOption@@@@@Z
void InvokeEffectOption::Assign(MS2Ptr<InvokeEffectOption> spOther)
{
    if (spOther == NULL)
        return;
    if (spOther->HasRate() || spOther->HasValue()) {
        m_fC = spOther->m_fC;
        m_nB = spOther->m_nB;
        m_nA = spOther->m_nA;
    }
}

// @gms 0x140239730 ?Accumulate@InvokeEffectOption@@QEAAXV?$MS2Ptr@VInvokeEffectOption@@@@@Z
void InvokeEffectOption::Accumulate(MS2Ptr<InvokeEffectOption> spOther)
{
    if (spOther == NULL)
        return;
    if (spOther->HasRate() || spOther->HasValue()) {
        m_fC = m_fC + spOther->m_fC;
        m_nB = m_nB + spOther->m_nB;
        m_nA = spOther->m_nA;
    }
}

// @gms 0x140239800 ?GetTextValue@InvokeEffectOption@@QEBAMXZ
float InvokeEffectOption::GetTextValue() const
{
    if (HasValue())
        return m_nB;
    if (HasRate())
        return m_fC * 100.0f;
    return 0.0f;
}

// @gms 0x140239850 ?GetTotal@InvokeEffectOption@@QEBAMXZ
float InvokeEffectOption::GetTotal() const
{
    if (HasValue())
        return m_nB;
    if (HasRate())
        return m_fC;
    return 0.0f;
}

// @gms 0x1402398a0 ??0SpecialOption@@QEAA@XZ
SpecialOption::SpecialOption()
{
    m_fRate = 0.0f;
    m_fValue = 0.0f;
}

// @gms 0x1402398d0 ?Clear@SpecialOption@@UEAAXXZ
void SpecialOption::Clear()
{
    m_fRate = 0.0f;
    m_fValue = 0.0f;
}

// @gms 0x1402398e0 ?IsSet@SpecialOption@@UEBA_NXZ
bool SpecialOption::IsSet() const
{
    return HasValue() || HasRate();
}

// @gms 0x140239920 ?HasValue@SpecialOption@@UEBA_NXZ
bool SpecialOption::HasValue() const
{
    return std::numeric_limits<float>::epsilon() < m_fValue;
}

// @gms 0x140239940 ?HasRate@SpecialOption@@UEBA_NXZ
bool SpecialOption::HasRate() const
{
    return std::numeric_limits<float>::epsilon() < m_fRate;
}

// @gms 0x140239960 ?Write@SpecialOption@@UEBAXAEAVCOutputStream@@@Z
void SpecialOption::Write(COutputStream& kOut) const
{
    kOut.WriteFloat(m_fRate);
    kOut.WriteFloat(m_fValue);
}

// @gms 0x1402399a0 ?Read@SpecialOption@@UEAAXAEAVCInputStream@@@Z
void SpecialOption::Read(CInputStream& kIn)
{
    m_fRate = kIn.ReadFloat();
    m_fValue = kIn.ReadFloat();
}

// @gms 0x1402399e0 ?GetRate@SpecialOption@@QEBAMXZ
float SpecialOption::GetRate() const
{
    return Round(m_fRate);
}

// @gms 0x140239a10 ?GetValue@SpecialOption@@QEBAMXZ
float SpecialOption::GetValue() const
{
    return Round(m_fValue);
}

// @gms 0x140239a40 ?SetRate@SpecialOption@@QEAAXM@Z
void SpecialOption::SetRate(float fRate)
{
    m_fRate = fRate;
}

// @gms 0x140239a50 ?SetValue@SpecialOption@@QEAAXM@Z
void SpecialOption::SetValue(float fValue)
{
    m_fValue = fValue;
}

// @gms 0x140239a60 ?Assign@SpecialOption@@QEAAXV?$MS2Ptr@VSpecialOption@@@@@Z
void SpecialOption::Assign(MS2Ptr<SpecialOption> spOther)
{
    if (spOther == NULL)
        return;
    if (spOther->HasRate() || spOther->HasValue()) {
        m_fRate = spOther->m_fRate;
        m_fValue = spOther->m_fValue;
    }
}

// @gms 0x140239b10 ?Accumulate@SpecialOption@@QEAAXV?$MS2Ptr@VSpecialOption@@@@@Z
void SpecialOption::Accumulate(MS2Ptr<SpecialOption> spOther)
{
    if (spOther == NULL)
        return;
    if (spOther->HasRate() || spOther->HasValue()) {
        m_fRate = m_fRate + spOther->m_fRate;
        m_fValue = m_fValue + spOther->m_fValue;
    }
}

// @gms 0x140239bd0 ?GetTextValue@SpecialOption@@QEBAMXZ
float SpecialOption::GetTextValue() const
{
    if (HasValue())
        return GetValue();
    if (HasRate())
        return GetRate() * 100.0f;
    return 0.0f;
}

// @gms 0x140239c60 ?GetAmount@SpecialOption@@QEBAMXZ
float SpecialOption::GetAmount() const
{
    if (HasValue())
        return GetValue();
    if (HasRate())
        return GetRate();
    return 0.0f;
}
#endif  // MS2_GMS2

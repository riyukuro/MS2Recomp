// GMS2 only: the option values of items, set items, effects and the invoke effects (RTTI BaseOption, StatOption, SpecialOption,
// InvokeEffectOption - invokeeffectoption.h). KMS merged them into one BaseOption that holds an int; in GMS2 a value and a rate stand side by side, and a
// special ability's value is a float too. Defined in commonfiles\options_gms2.cpp.
#pragma once
#include "ms2/placeholder/cptred.h"
#include "ms2/placeholder/ascript.h"
class CInputStream;
class COutputStream;

// RTTI BaseOption; the KMS class of that name has another layout (itemenchantinfo.h).
class Unk_BaseOption : public CPtred
{
public:
    Unk_BaseOption() { m_n18 = 1; }
    virtual void Clear() = 0;                       // 1
    virtual bool IsSet() const = 0;                 // 2 a value or a rate
    virtual bool HasValue() const = 0;              // 3
    virtual bool HasRate() const = 0;               // 4
    virtual void Write(COutputStream& kOut) const = 0;  // 5
    virtual void Read(CInputStream& kIn) = 0;       // 6
    float Round(float f) const;                     // three decimals
    float ToPercent(float f) const;

    int m_n18;
};

class StatOption : public Unk_BaseOption
{
public:
    StatOption();
    virtual void Clear();
    virtual bool IsSet() const;
    virtual bool HasValue() const;
    virtual bool HasRate() const;
    virtual void Write(COutputStream& kOut) const;
    virtual void Read(CInputStream& kIn);
    bool IsEqual(const MS2Ptr<StatOption>& spOther) const;
    void Assign(MS2Ptr<StatOption> spOther);
    void Accumulate(MS2Ptr<StatOption> spOther);
    float GetRate() const;
    __int64 GetValue() const;
    float GetTextValue() const;                     // the value, or the rate in percent
    float GetAmount() const;                        // the value, or the rate
    void SetRate(float fRate);
    void SetValue(__int64 nValue);

    __int64 m_nValue;                               // +0x20
    float m_fRate;                                  // +0x28
};
MS2_GMS2_CHECK_SIZE(StatOption, 0x30);

class SpecialOption : public Unk_BaseOption
{
public:
    SpecialOption();
    virtual void Clear();
    virtual bool IsSet() const;
    virtual bool HasValue() const;
    virtual bool HasRate() const;
    virtual void Write(COutputStream& kOut) const;
    virtual void Read(CInputStream& kIn);
    float GetRate() const;                          // rounded to thousandths
    float GetValue() const;
    void SetRate(float fRate);
    void SetValue(float fValue);
    bool IsEqual(const MS2Ptr<SpecialOption>& spOther) const;
    void Assign(MS2Ptr<SpecialOption> spOther);
    void Accumulate(MS2Ptr<SpecialOption> spOther);
    float GetTextValue() const;
    float GetAmount() const;

    float m_fRate;                                  // +0x20
    float m_fValue;                                 // +0x24
};
MS2_GMS2_CHECK_SIZE(SpecialOption, 0x28);
float RateToPercent(float fRate);                // commonutil.cpp

// One row of the special ability table (specialability.cpp): the xml names of its item option columns.
struct SpecialAbilityInfo
{
    SpecialAbilityInfo() {}
    SpecialAbilityInfo(CStringA strKey);
    CStringA m_strKey;              // +0x00
    CStringA m_strTarget;           // +0x08 "<key>_target"
    CStringA m_strRateBase;         // +0x10 "<key>_rate_base"
    CStringA m_strValueBase;        // +0x18 "<key>_value_base"
    CStringA m_strValue;            // +0x20 "<key>value"
    CStringA m_strRate;             // +0x28 "<key>rate"
};
MS2_GMS2_CHECK_SIZE(SpecialAbilityInfo, 0x30);

// The option texts (itemsocketsystemutil.cpp, astooltip.cpp).
class CItemData;
class CItemStatus;
CStringW gms2_FormatStatCommonText(int nStat);
CStringW GetStatOptionText(int nStat, MS2Ptr<StatOption> spOption);
CStringW FUN_140631600(int nStat, MS2Ptr<StatOption> spOption);
CStringW FUN_140631720(int nStat, float fValue, bool bRate);
CStringW gms2_FormatGemStat(int nStat, MS2Ptr<StatOption> spOption);
CStringW FUN_140631830(int nStat, MS2Ptr<SpecialOption> spOption, CItemData* pData);
CStringW gms2_FormatSpecial(int nStat, float fValue, bool bRate, CItemData* pData);
CStringW gms2_FormatSpecialRate(int nSaType, float fRate, CItemData* pData);     // fRate in percent
CStringW gms2_FormatSpecialValue(int nSaType, int nValue, CItemData* pData);
CStringW GetEnchantStatText(int nStat, MS2Ptr<StatOption> spOption, CItemStatus* pStatus);
bool gms2_IsSpecialAbilityId(int nId);              // a used row of the special ability table

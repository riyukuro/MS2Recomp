// stat.h - the stat table (commonfiles\stat.cpp): the 35 stat definitions read from Table/statStringTable.xml and
// string/stringStatName.xml, and the per-job stat values per level read from Table/Server/userStat<job>.xml.
// Header name assumed from the unit path; type and member names are invented from use.
#pragma once
#include <afx.h>
#include <string.h>
#include "ms2/ms2layout.h"

#ifndef MS2_GMS2
// One stat of the stat table (0x28 bytes).
struct StatDefinition
{
    StatDefinition();                                                           // 0x14082e170
    StatDefinition(int nId, CStringA strName, int nValueType, CStringW strValueText, CStringW strCommonText);   // 0x14082e1f0
    int GetId() const { return m_nId; }                                         // 0x140831f20
    const CStringA& GetName() const { return m_strName; }                       // 0x140831f30
    CStringW GetValueText() const { return m_strValueText; }                    // 0x140831b90
    CStringW GetCommonText() const { return m_strCommonText; }                  // 0x140831b40
    int m_nId;                      // +0x00 "id" (-1 when unset)
    CStringA m_strName;             // +0x08 "option"
    int m_nValueType;               // +0x10 "valueType" (0 none, 1 and 2 are the two value kinds)
    CStringW m_strValueText;        // +0x18 string of "valueStringID"
    CStringW m_strCommonText;       // +0x20 string of "commonStringID"
};
MS2_CHECK_SIZE(StatDefinition, 0x28);
#else   // MS2_GMS2
// One stat of the stat table (0x78 bytes): the xml names of its item option columns, its name and three string ids.
struct StatDefinition
{
    StatDefinition() : m_nId(0), m_strName(""), m_nValueTextId(0), m_nRateTextId(0), m_nCommonTextId(0) {}
    StatDefinition(int nId, CStringA strName, int nValueTextId, int nRateTextId, int nCommonTextId);
    int GetId() const { return m_nId; }
    const CStringA& GetName() const { return m_strName; }
    CStringA m_strBase;             // +0x00 "<name>base"
    CStringA m_strRate;             // +0x08 "<name>rate"
    CStringA m_strValue;            // +0x10 "<name>value"
    CStringA m_strVariation;        // +0x18 "<name>variation"
    CStringA m_strProbability;      // +0x20 "<name>probability"
    CStringA m_strRateBase;         // +0x28 "<name>_rate_base"
    CStringA m_strRateVariation;    // +0x30 "<name>_rate_variation"
    CStringA m_strRateProbability;  // +0x38 "<name>_rate_probability"
    CStringA m_strValueBase;        // +0x40 "<name>_value_base"
    CStringA m_strValueVariation;   // +0x48 "<name>_value_variation"
    CStringA m_strValueProbability; // +0x50 "<name>_value_probability"
    int m_nId;                      // +0x58
    CStringA m_strName;             // +0x60
    int m_nValueTextId;             // +0x68 common string: "name +value"
    int m_nRateTextId;              // +0x6c common string: "name +rate%"
    int m_nCommonTextId;            // +0x70 common string: the name alone
};
MS2_GMS2_CHECK_SIZE(StatDefinition, 0x78);
#endif  // !MS2_GMS2

// The values of every stat per level (200 levels x 35 stats) of one job (zeroed on construction).
struct StatLevelValues
{
    StatLevelValues() { memset(this, 0, sizeof(*this)); }
    __int64 m_values[200][35];

#ifdef MS2_GMS2
    struct { float m_fBaseAttack; float m_fSpValue; } m_extra[200];     // +0xdac0 "base_atk", "sp_value"
#endif  // MS2_GMS2
};

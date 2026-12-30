// cxmldata.h - PLACEHOLDER for CXmlData (RTTI .?AVCXmlData@@, 0x60 bytes, base CPtred, vftable 0x142daa300).
// NOT an original header. Code owner: ?\xmldata.cpp (dtor 0x14092c2a0, deleting dtor 0x14092c780). Only its
// destructor is called by recovered code so far (CItemData's <function> block holds one at +0x90).
#pragma once

#include <afx.h>
#include <atlcoll.h>
#include <vector>
#include "ms2/ms2layout.h"
#include "ms2/placeholder/cptred.h"

int FUN_1407181a0(const CStringW& str);    // a wide string as an int
int FUN_140718200(const CStringW& str);    // a wide string as an unsigned int (packetlogger.cpp)
unsigned long ParseULongW(const CStringW& str);   // a wide string as an unsigned long

#ifdef MS2_GMS2
// The getters below have no function of their own in the image.
CString ToNarrowString(const CStringW& str);
std::vector<int /*GMS2 unsigned*/> FUN_140719090(const CStringW& str);
__int64 ParseInt64W(const CStringW& str);
bool ParseBoolW(const CStringW& str);
CStringW FUN_140718600(const CStringW& str);   // a quoted text value as plain text
#endif  // MS2_GMS2

class CXmlData : public CPtred
{
public:
    CXmlData();                         // 0x14092c230
    CXmlData(const CStringW& strValues);    // 0x14092c2e0 parses "key=value" text (gameeventvalue.cpp)
    virtual ~CXmlData();                // 0x14092c2a0
    bool IsDifferent(CXmlData* pOther);           // differs from pOther (additionalactionadditional.cpp)
    void ClearValues();                           // clears the parsed values
    void ParseValues(const CStringW& strValues);  // parses "key=value" text
#ifndef MS2_GMS2
    CString GetString(const CStringW& strKey, const CString& strDefault);     // value as an ansi string (scenestategame.cpp)
#else   // MS2_GMS2
    CString GetString(const CStringW& strKey, const CString& strDefault)
    {
        CStringW strValue;
        if (!m_values.Lookup(strKey, strValue))
            return strDefault;
        return ToNarrowString(strValue);
    }
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
    CStringW FUN_14042cad0(const CStringW& strKey, const CStringW& strDefault);   // value as a wide string
#else   // MS2_GMS2
    CStringW FUN_14042cad0(const CStringW& strKey, const CStringW& strDefault)
    {
        CStringW strValue;
        if (!m_values.Lookup(strKey, strValue))
            return strDefault;
        return FUN_140718600(strValue);
    }
#endif  // !MS2_GMS2
    bool IsEmpty();                           // no values parsed
    float GetFloat(const CStringW& strKey, float* pfDefault);   // value as a float (0x1408276a0)
    typedef ATL::CAtlMap<CStringW, CStringW, ATL::CStringElementTraits<CStringW> > Values;
    CStringW FUN_14092c630() const;                 // serializes to "<v key="value".../>"
    bool HasKey(const CStringW& strKey) const;   // the key is present
#ifndef MS2_GMS2
    std::vector<int> GetIntArray(const CStringW& strKey, const std::vector<int>& vDefault);   // value as a comma separated int list (unit_140d1ae30)
    __int64 GetInt64(const CStringW& strKey, const __int64& nDefault);   // value as an __int64 (unit_140d1ae30)
#else   // MS2_GMS2
    // a template: a unit without this getter must not see the copy of a vector<int> in front of its own
    template <int N = 0> std::vector<unsigned> GetIntArray(const CStringW& strKey, const std::vector<unsigned>& vDefault)
    {
        CStringW strValue;
        if (!m_values.Lookup(strKey, strValue))
            return vDefault;
        return FUN_140719090(strValue);
    }
    __int64 GetInt64(const CStringW& strKey, const __int64& nDefault)
    {
        CStringW strValue;
        if (!m_values.Lookup(strKey, strValue))
            return nDefault;
        return ParseInt64W(strValue);
    }
#endif  // !MS2_GMS2
    // The value as an int, nDefault when the key is missing. An inline (COMDAT copies 0x1403d8110 in gameevent.cpp
    // and 0x14054c530 in itemdatastruct.cpp).
    int GetInt(const CStringW& strKey, const int& nDefault)
    {
        CStringW strValue;
        if (!reinterpret_cast<Values*>(m_unknown18)->Lookup(strKey, strValue))
            return nDefault;
        return FUN_1407181a0(strValue);
    }
    // The value as an unsigned int, nDefault when the key is missing. The same shape as GetInt, but it converts with
    // FUN_140718200 (COMDAT 0x14054c530: unit_140d1ae30's OpenMassive "fieldID").
    unsigned int GetUInt(const CStringW& strKey, const int& nDefault)
    {
        CStringW strValue;
        if (!reinterpret_cast<Values*>(m_unknown18)->Lookup(strKey, strValue))
            return nDefault;
        return FUN_140718200(strValue);
    }
    // The value as an unsigned long, nDefault when the key is missing (COMDAT 0x140d26970 in unit_140d1ae30).
    unsigned long GetULong(const CStringW& strKey, const unsigned long& nDefault)
    {
        CStringW strValue;
        if (!reinterpret_cast<Values*>(m_unknown18)->Lookup(strKey, strValue))
            return nDefault;
        return ParseULongW(strValue);
    }
#ifndef MS2_GMS2
    bool GetBool(const CStringW& strKey, const bool& bDefault);   // value as a bool (unit_140d1ae30)
#else   // MS2_GMS2
    bool GetBool(const CStringW& strKey, const bool& bDefault)
    {
        CStringW strValue;
        if (!m_values.Lookup(strKey, strValue))
            return bDefault;
        return ParseBoolW(strValue);
    }
#endif  // !MS2_GMS2
private:
    // The parsed key/values. A union so that the units that only need the map can still reach the same storage
    // through the raw array (xmldata.cpp's ctor/dtor construct/destroy m_values explicitly).
    union
    {
        Values m_values;                // +0x18 the parsed key/values
        unsigned char m_unknown18[0x48];
    };
};
MS2_CHECK_SIZE(CXmlData, 0x60);

// The TinyXML declaration of the GMS2 client. Its destructor is empty and expanded at every use: the three texts, then the node base.
#pragma once
#include "ms2/placeholder/tixmldocument.h"
class TiXmlDeclaration : public Unk_TiXmlDocumentNode
{
public:
    TiXmlDeclaration(const char* pszVersion, const char* pszEncoding, const char* pszStandalone);
    virtual ~TiXmlDeclaration() {}
private:
    Unk_TiXmlDocumentText m_strVersion;                     // +0x50
    Unk_TiXmlDocumentText m_strEncoding;                    // +0x58
    Unk_TiXmlDocumentText m_strStandalone;                  // +0x60
};

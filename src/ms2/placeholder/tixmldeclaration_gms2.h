// The TinyXML declaration of the GMS2 client. Its destructor is empty and expanded at every use: the three texts, then the node base.
#pragma once
#include "ms2/placeholder/tixmldocument.h"
class TiXmlDeclaration : public Unk_TiXmlDocumentNode
{
public:
    TiXmlDeclaration(const char* pszVersion, const char* pszEncoding, const char* pszStandalone);
    virtual ~TiXmlDeclaration() {}
    // tinyxml.cpp and tinyxmlparser.cpp define these
    virtual class TiXmlNode* Clone() const;
    virtual void Print(FILE* pFile, int nDepth, class TiXmlString* pstr) const;
    virtual void Print(FILE* pFile, int nDepth) const { Print(pFile, nDepth, 0); }
    virtual const char* Parse(const char* p, class TiXmlParsingData* pData, TiXmlEncoding nEncoding);
    virtual const TiXmlDeclaration* ToDeclaration() const { return this; }
    virtual TiXmlDeclaration* ToDeclaration() { return this; }
    virtual bool Accept(class TiXmlVisitor* pVisitor) const;
private:
    Unk_TiXmlDocumentText m_strVersion;                     // +0x50
    Unk_TiXmlDocumentText m_strEncoding;                    // +0x58
    Unk_TiXmlDocumentText m_strStandalone;                  // +0x60
};

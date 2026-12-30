// The TinyXML comment of the GMS2 client. Constructor and destructor are expanded at every use: the node base, then its text.
#pragma once
#include <string.h>
#include "ms2/placeholder/tixmldocument.h"
class TiXmlComment : public Unk_TiXmlDocumentNode
{
public:
    TiXmlComment(const char* pszValue) : Unk_TiXmlDocumentNode(2)
    {
        reinterpret_cast<Unk_TiXmlDocumentText&>(m_38).assign(pszValue, strlen(pszValue));
    }
    virtual ~TiXmlComment() {}
    // tinyxml.cpp and tinyxmlparser.cpp define these
    virtual class TiXmlNode* Clone() const;
    virtual void Print(FILE* pFile, int nDepth) const;
    virtual const char* Parse(const char* p, class TiXmlParsingData* pData, TiXmlEncoding nEncoding);
    virtual const TiXmlComment* ToComment() const { return this; }
    virtual TiXmlComment* ToComment() { return this; }
    virtual bool Accept(class TiXmlVisitor* pVisitor) const;
};

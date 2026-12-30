// Game-side TinyXML document (not efd::TiXmlDocument). Size from deleting destructor. Only directly called members are declared; no virtual dispatch through this placeholder.
#pragma once
#include <stdio.h>
#include "ms2/ms2layout.h"
#ifndef TIXML_ENCODING_DEFINED   // also commonfiles/tinyxml.h and the unit-local copies
#define TIXML_ENCODING_DEFINED
enum TiXmlEncoding { TIXML_ENCODING_UNKNOWN, TIXML_ENCODING_UTF8, TIXML_ENCODING_LEGACY };
#endif
#ifndef TINYXML_INCLUDED   // C3: commonfiles/tinyxml.h, when included first, supplies the real class (sounddatatable.cpp)

#ifdef MS2_GMS2
// The GMS2 build expands the empty destructor of TiXmlDocument at every use: the error text, then the node base.
struct Unk_TiXmlDocumentNode   // = TiXmlNode
{
    Unk_TiXmlDocumentNode();
    Unk_TiXmlDocumentNode(int nType);
    virtual ~Unk_TiXmlDocumentNode();
    // the virtual functions in the order of tinyxml.h, so that a table written through this view is the one of the real class
    virtual void Print(FILE* pFile, int nDepth) const = 0;
    virtual const char* Parse(const char* p, class TiXmlParsingData* pData, TiXmlEncoding nEncoding) = 0;
    virtual const class TiXmlDocument* ToDocument() const { return 0; }
    virtual const class TiXmlElement* ToElement() const { return 0; }
    virtual const class TiXmlComment* ToComment() const { return 0; }
    virtual const class TiXmlUnknown* ToUnknown() const { return 0; }
    virtual const class TiXmlText* ToText() const { return 0; }
    virtual const class TiXmlDeclaration* ToDeclaration() const { return 0; }
    virtual class TiXmlDocument* ToDocument() { return 0; }
    virtual class TiXmlElement* ToElement() { return 0; }
    virtual class TiXmlComment* ToComment() { return 0; }
    virtual class TiXmlUnknown* ToUnknown() { return 0; }
    virtual class TiXmlText* ToText() { return 0; }
    virtual class TiXmlDeclaration* ToDeclaration() { return 0; }
    virtual class TiXmlNode* Clone() const = 0;
    virtual bool Accept(class TiXmlVisitor* pVisitor) const = 0;
    void* m_08; void* m_10; void* m_18; void* m_20; void* m_28; void* m_30;
    void* m_38; void* m_40; void* m_48;
};
#ifndef MS2_GMS2_TIXML_STRING
struct Unk_TiXmlDocumentText   // = TiXmlString
{
    ~Unk_TiXmlDocumentText() { if (m_rep != &s_nullrep) delete[] (int*)m_rep; }
    Unk_TiXmlDocumentText& assign(const char* psz, size_t nLength);
    void* m_rep;
    static __int64 s_nullrep;
};
#else   // tixmlprinter.h came first: one name for the empty text
typedef TiXmlString Unk_TiXmlDocumentText;
#endif
#endif  // MS2_GMS2
#ifndef MS2_GMS2
class TiXmlDocument {
#else   // MS2_GMS2
class TiXmlDocument : public Unk_TiXmlDocumentNode {
#endif  // !MS2_GMS2
public:
    TiXmlDocument();
    TiXmlDocument(const TiXmlDocument& rhs);                                   // 0x140870c70
#ifndef MS2_GMS2
    virtual ~TiXmlDocument();
#else   // MS2_GMS2
    virtual ~TiXmlDocument() {}
#endif  // !MS2_GMS2
    // Virtual slots 1..16 (vftable 0x142ce6780). The To*() accessors are TiXmlNode's inline virtuals in the original;
    // they are flattened into this placeholder (achievedata.cpp emits their COMDATs with the vftable).
    virtual void Print(FILE* pFile, int nDepth) const;                          // slot 1, 0x140871470 (tinyxmlhelper.cpp)
    virtual const char* Parse(const char* p, class TiXmlParsingData* pData, TiXmlEncoding nEncoding);       // slot 2, 0x140879940 (tinyxmlhelper.cpp)
    virtual const TiXmlDocument* ToDocument() const { return this; }           // slot 3
    virtual TiXmlDocument* ToDocument() { return this; }                       // slot 4
    virtual const class TiXmlElement* ToElement() const { return 0; }          // slot 5
    virtual class TiXmlElement* ToElement() { return 0; }                      // slot 6
    virtual const class TiXmlComment* ToComment() const { return 0; }          // slot 7
    virtual class TiXmlComment* ToComment() { return 0; }                      // slot 8
    virtual const class TiXmlUnknown* ToUnknown() const { return 0; }          // slot 9
    virtual class TiXmlUnknown* ToUnknown() { return 0; }                      // slot 10
    virtual const class TiXmlText* ToText() const { return 0; }                // slot 11
    virtual class TiXmlText* ToText() { return 0; }                            // slot 12
    virtual const class TiXmlDeclaration* ToDeclaration() const { return 0; }  // slot 13
    virtual class TiXmlDeclaration* ToDeclaration() { return 0; }              // slot 14
protected: virtual class TiXmlNode* Clone() const; public:                                      // slot 15, 0x140871580 (tinyxmlhelper.cpp)
    virtual bool Accept(class TiXmlVisitor* pVisitor) const;                                 // slot 16, 0x1408714e0 (tinyxmlhelper.cpp)
    bool LoadFile(const char* filename, TiXmlEncoding encoding);               // 0x140870fc0
    bool SaveFile() const;                                                     // 0x140870f90
    bool SaveFile(const char* filename) const;                                 // 0x1408710c0
    TiXmlDocument& operator=(const TiXmlDocument& rhs);                        // 0x140870cf0
    bool LoadMemory(const char* buf, unsigned length, TiXmlEncoding encoding); // 0x140870d70 (tinyxml.cpp)
private:
#ifndef MS2_GMS2
    void* m_08; void* m_10; void* m_18; void* m_20; void* m_28; void* m_30;
    void* m_38; void* m_40; void* m_48; void* m_50; void* m_58; void* m_60; void* m_68;
#else   // MS2_GMS2
    void* m_50; Unk_TiXmlDocumentText m_58; void* m_60; void* m_68;
#endif  // !MS2_GMS2
};
MS2_CHECK_SIZE(TiXmlDocument,0x70);
#endif

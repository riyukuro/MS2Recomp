// popupmenuinfo_gms2.h - the request a caller of the right click menu (UIPopUpMenu, UI id 0x4e39) builds on the stack, global client.
// The Korean client has the constructor (0x140c302f0) and the destructor (0x140c304c0) as functions, and each file has its own view
// of the class. The global client has both expanded at every caller, so its build takes this one definition with the bodies.
#pragma once

#include <afx.h>

class Unk_PopupMenuInfo
{
public:
    struct Unk_PmA
    {
        Unk_PmA() : m_00(0), m_08(0), m_10(L""), m_18(0), m_20(0) {}
        void operator=(Unk_PmA o) { m_00 = o.m_00; m_08 = o.m_08; m_10 = o.m_10; m_18 = o.m_18; m_20 = o.m_20; }
        __int64 m_00; __int64 m_08; CStringW m_10; int m_18; __int64 m_20;
    };
    struct Unk_PmB
    {
        Unk_PmB() : m_00(0), m_08(0), m_10(L""), m_18(0), m_20(L"") {}
        void operator=(Unk_PmB o) { m_00 = o.m_00; m_08 = o.m_08; m_10 = o.m_10; m_18 = o.m_18; m_20 = o.m_20; }
        __int64 m_00; int m_08; CStringW m_10; __int64 m_18; CStringW m_20;
        __int64 m_28;                                               // not set by the constructor
    };
    Unk_PopupMenuInfo(float x, float y, int a, int b, int c, CString str, void* p)
        : m_x(x), m_y(y), m_a(a), m_b(b), m_c(c), m_str(str), m_p(p)
    {
    }
    Unk_PopupMenuInfo() : m_x(0), m_y(0), m_a(0), m_b(0x3f3fe /*GMS2 0x1f3fe*/), m_c(0), m_p(0) {}
    ~Unk_PopupMenuInfo() {}
    float m_x, m_y;
    int m_a, m_b, m_c;
    CString m_str;
    void* m_p;
    Unk_PmA m_infoA;
    Unk_PmB m_infoB;
};

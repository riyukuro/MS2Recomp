// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). ASTextArea, the ActionScript multi-line text area wrapper of
// the GFx UI library (the messenger's chat lines).
// MS2-UNIT: ?\astextarea.cpp
// MS2-RANGE: 0x1422e4570-0x1422e47c0 .text$mn
//
// The unit name and directory are assumed (the GFx UI library 0x1422b0000-0x142304000 has no __FILE__ strings). The
// class is declared in src/ms2/placeholder/astextarea.h. "position" is the scroll position in lines; the last line is
// the text field's "maxScrollV".
#define MS2_ASUICOMPONENT_SLOTS
#include "ms2/placeholder/ms2stdafx.h"

#include "ms2/placeholder/astextarea.h"
#include "ms2/placeholder/astextfield.h"
#include "ms2/placeholder/ms2ptr_impl.h"

#include "hook/ms2hook.h"

// @0x1422e4570
ASTextArea::ASTextArea(const Scaleform::GFx::Value& v, int nMovieId)
    : ASTextInput(v, nMovieId)
{
}

// @0x1422e45c0
ASTextArea::~ASTextArea()
{
}

// @0x1422e45f0
void ASTextArea::SetPosition(int nPosition)
{
    SetIntMember("position", nPosition);
}
MS2_REPLACE_METHOD(0x1422E45F0, ASTextArea, SetPosition, 40, 0xA9BCC004);

// @0x1422e4620
int ASTextArea::GetPosition()
{
    return GetMember("position").GetInt();
}
MS2_REPLACE_METHOD(0x1422E4620, ASTextArea, GetPosition, 88, 0xEA75B308);

// @0x1422e4680
int ASTextArea::IsScrolledToEnd()
{
    if (GetPosition() == GetTextField()->GetMaxScrollV())
        return 1;
    return 0;
}
MS2_REPLACE_METHOD(0x1422E4680, ASTextArea, IsScrolledToEnd, 148, 0x165DC057);

// @0x1422e4720
void ASTextArea::ScrollToEnd()
{
#ifndef MS2_GMS2
    SetPosition(GetTextField()->GetMaxScrollV());
#else   // MS2_GMS2
    PutInt("position", GetTextField()->GetMaxScrollV());
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x1422E4720, ASTextArea, ScrollToEnd, 94, 0x3285D998);

// MS2-PIN: ??_GASTextArea@@UEAAPEAXI@Z 0x1422e4780

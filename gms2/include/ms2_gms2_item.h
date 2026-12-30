// Members of CItem in GMS2 which pass a question on to the item row; written by gms2/tools/itemfwd.py.
#pragma once
template <class T> class MS2Ptr;
template <class T> __forceinline T* gms2_raw(T* p) { return p; }
template <class T> __forceinline T* gms2_raw(const MS2Ptr<T>& p) { return p.get(); }
class Unk_GmsItem
{
public:
// @gms 0x140337c80 ?F_140337c80@Unk_GmsItem@@QEAA_NXZ
    bool F_140337c80();     // IsSkillItem
// @gms 0x140337ce0 ?F_140337ce0@Unk_GmsItem@@QEAAHXZ
    int F_140337ce0();     // FUN_14053cbc0
// @gms 0x140337d00 ?F_140337d00@Unk_GmsItem@@QEAAHXZ
    int F_140337d00();     // IsInstallItem
// @gms 0x140337d40 ?F_140337d40@Unk_GmsItem@@QEAAHXZ
    int F_140337d40();     // IsRideItem
// @gms 0x140337d60 ?F_140337d60@Unk_GmsItem@@QEAAHXZ
    int F_140337d60();     // FUN_14053ccc0
// @gms 0x140337da0 ?F_140337da0@Unk_GmsItem@@QEAAHXZ
    int F_140337da0();     // IsScoreItem
// @gms 0x140337dc0 ?F_140337dc0@Unk_GmsItem@@QEAAHXZ
    int F_140337dc0();     // FUN_14053cd50
// @gms 0x140338070 ?F_140338070@Unk_GmsItem@@QEAAHXZ
    int F_140338070();     // IsCashItem
// @gms 0x1403384a0 ?F_1403384a0@Unk_GmsItem@@QEAAHXZ
    int F_1403384a0();     // IsPetItem
// @gms 0x1403384c0 ?F_1403384c0@Unk_GmsItem@@QEAAHXZ
    int F_1403384c0();     // IsRideItem
// @gms 0x1403384e0 ?F_1403384e0@Unk_GmsItem@@QEAAHXZ
    int F_1403384e0();     // HasFunction
// @gms 0x140338750 ?F_140338750@Unk_GmsItem@@QEAAHXZ
    int F_140338750();     // HasMaidId
// @gms 0x1403387d0 ?F_1403387d0@Unk_GmsItem@@QEAAHXZ
    int F_1403387d0();     // FUN_14053e460
// @gms 0x140338a30 ?F_140338a30@Unk_GmsItem@@QEAAHXZ
    int F_140338a30();      // FUN_14053d840
// @gms 0x140338a50 ?F_140338a50@Unk_GmsItem@@QEAAHXZ
    int F_140338a50();     // GetType() == 0xe
// @gms 0x14033aa90 ?F_14033aa90@Unk_GmsItem@@QEAAHXZ
    int F_14033aa90();     // GetSkillId
};

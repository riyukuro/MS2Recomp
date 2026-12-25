// jobsystemcli_gms2.h - the client side of the job skill tree in GMS2 (RTTI name CJobSystemCli, 0xc0), see jobsystemcli.h. Included by
// jobsystemcli.h.
#pragma once
#include "ms2_gms2_layout.h"

class JobSystemCli : public JobSystem
{
public:
    // The skill request (op 7) as written by FUN_1401fdb50.
    struct Request
    {
        Request() : m_nJob(1), m_nSerial(0), m_nSkill(0), m_nLevel(0) {}
        int m_nJob;                                                 // +0x00
        __int64 m_nSerial;                                          // +0x08
        int m_nSkill;                                               // +0x10
        unsigned short m_nLevel;                                    // +0x14
    };

    JobSystemCli();
    virtual MS2Ptr<SkillLevelData> vfunc_1(unsigned nSkillId);      // 1 the level data with the temporary skill sets
    virtual int vfunc_2(unsigned nSkillId);                         // 2 learnt, or granted by a temporary source
    virtual void vfunc_3(int nJobGroup, unsigned nSkillId, unsigned short nLevel);   // 3
    virtual void vfunc_4(unsigned short nLevel);                    // 4
    virtual unsigned short vfunc_5(unsigned nSkillId);              // 6 bonus levels
    virtual void vfunc_7(CByteBuffer& buf);                         // 8

    void SetOwner(PCBase* pOwner) { m_pOwner = pOwner; }
    void RequestReset();
    void RequestSkill(unsigned __int64 nSerial, int nSkill, unsigned short nLevel);
    void SendRequest(int nJob, unsigned __int64 nSerial, int nSkill, unsigned short nLevel);
    void Refresh();                                                 // tell the PC every learnt skill
    void RefreshActiveStance();
    void NotifySkill(int nSkillId, unsigned short nLevel);          // tell the PC one skill
    int ChangedMainSkills();                                        // changed non-sub skills
    int ChangedMainSkills(int nType);
    int FUN_140a6e640();                                            // the job group, 0 for group 1
    int CheckSkillBook(MS2Ptr<class CItem> spItem);                 // whether a skill book can be learnt, 0 = yes

private:
    MS2_LAYOUT_FRIEND;
    PCBase* m_pOwner;                                               // +0xb8
};
MS2_GMS2_CHECK_SIZE(JobSystemCli, 0xc0);
MS2_GMS2_CHECK_PRIVATE(JobSystemCli, m_pOwner, 0xb8);

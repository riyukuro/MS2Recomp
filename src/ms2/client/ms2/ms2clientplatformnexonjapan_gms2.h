// ms2clientplatformnexonjapan_gms2.h - CClientPlatformNexonJapan (RTTI .?AVCClientPlatformNexonJapan@@, 0x18 bytes): the
// IClientPlatform of the Japanese client. It is in the image of the global client too, but a client of the region "NA"
// never creates it. GMS2 only: the KMS client has no such class. The header name is invented; slot names follow
// IClientPlatform's vfunc_N.
#pragma once
#ifdef MS2_GMS2

#include "ms2/client/ms2/ms2clientplatformbase.h"
#include "ms2/commonfiles/os.h"

class CClientPlatformNexonJapan : public CClientPlatformBase, public TSingleton<CClientPlatformNexonJapan>
{
public:
    CClientPlatformNexonJapan();
    virtual ~CClientPlatformNexonJapan();

    virtual int vfunc_1() override;
    virtual const char* vfunc_3() override;                     // the single-instance mutex name
    virtual int vfunc_4() override;
    virtual void vfunc_6() override;
    virtual int vfunc_12() override;
    virtual CStringA vfunc_13() override;                       // no login ticket
    virtual void vfunc_14() override;
    virtual void vfunc_15() override;
    virtual void vfunc_16() override;
    virtual int vfunc_17() override;                            // the launch arguments are not checked
    virtual void vfunc_20(int a1, int a2) override;             // no login request
    virtual void vfunc_26(void* a1) override;
    virtual void vfunc_28() override;
    virtual void vfunc_29() override;
    virtual void vfunc_30() override;
    virtual void vfunc_32(void* a1) override;
    virtual bool vfunc_41(__int64 a1) override;                 // enough red merat
    virtual void vfunc_44() override;                           // closes the Japanese cash shop
    virtual void vfunc_45() override;                           // opens it
    virtual void vfunc_47(CStringA strProduct, CStringA strImage) override;   // a banner picture is there
    virtual int vfunc_74() override;                            // the index of the service id
    virtual CStringA vfunc_75() override;                       // the service id
    virtual CStringA vfunc_76() override;                       // the session id
    virtual CStringA vfunc_77() override;                       // the user number

private:
    struct Unk_Pair
    {
        int m_n0;
        int m_n4;
    };

    Unk_Pair m_10 = {};                                         // +0x10 only the constructor touches it
};
MS2_GMS2_CHECK_SIZE(CClientPlatformNexonJapan, 0x18);

#endif  // MS2_GMS2

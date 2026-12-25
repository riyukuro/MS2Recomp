// data_members2_gms2.cpp - the simple ones of the members which the GMS2 objects do not have (see data_members_gms2.cpp).
// Only the member itself is declared here: several of the classes are views local to one source file.
// MS2-UNIT: ?\data_members2_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include <map>
#include <efd/Point3.h>
#include <efd/RefCount.h>
#include <efd/SmartPointer.h>

namespace FMOD { class Sound; }
class CNetStreamSound;

class CGuildInfo { public: static int f164; };
class UIMyInfoDialog { public: static int m_250; static bool m_254; };
class CSceneStateGame { public: static bool m_b18; };
class CNpcData { public: static bool m_bBossNotifyDefault; };
class UIGameOptionDialog { public: static bool m_bF1d0; };
class UIGameMenuDialog { private: static bool m_bFlag25a; };
class UIPopUpMenu { public: static __int64 m_d8; };
class CSetItemManager { public: static float m_f104; };
class GameObject { public: static std::map<unsigned int, int> m_map120; };
class MyPC { public: static int m_n179c; static efd::Point3 m_pos1790; };
class CGuideCondition { public: static int m_n18; };
class Unk_StateDataArg { public: static int m_n68; };
class StateJump { public: static int m_n80; };
class Unk_MeratPremium { public: static unsigned int m_nCouponRate; static unsigned int m_nRandomSaleId; };
class UIPcBangDialog { public: static int m_nReceivable; };
class CFieldData { public: static unsigned int m_nSetItemRestrainId; };
class CSoundService { public: static CNetStreamSound* m_pNetStream; static FMOD::Sound* m_pNetSound; };
class Unk_UserProxy { public: static CString m_218; };

int CGuildInfo::f164;
int UIMyInfoDialog::m_250;                      // stat points not sent yet: always none
bool UIMyInfoDialog::m_254;
bool CSceneStateGame::m_b18;
bool CNpcData::m_bBossNotifyDefault;
bool UIGameOptionDialog::m_bF1d0;
bool UIGameMenuDialog::m_bFlag25a;
__int64 UIPopUpMenu::m_d8;
float CSetItemManager::m_f104;
std::map<unsigned int, int> GameObject::m_map120;
int MyPC::m_n179c;
efd::Point3 MyPC::m_pos1790;
int CGuideCondition::m_n18;
int Unk_StateDataArg::m_n68;
int StateJump::m_n80;
unsigned int Unk_MeratPremium::m_nCouponRate;
unsigned int Unk_MeratPremium::m_nRandomSaleId;
int UIPcBangDialog::m_nReceivable;
unsigned int CFieldData::m_nSetItemRestrainId;
CNetStreamSound* CSoundService::m_pNetStream;
FMOD::Sound* CSoundService::m_pNetSound;
CString Unk_UserProxy::m_218;

// The Lua debugger: the engine leaves the class out of its shipping configuration, so the pointer stays empty.
namespace egf
{
class LuaBehaviorDebugger : public efd::RefCount
{
    static efd::SmartPointer<LuaBehaviorDebugger> ms_spInstance;
};
efd::SmartPointer<LuaBehaviorDebugger> LuaBehaviorDebugger::ms_spInstance;
}
#endif  // MS2_GMS2

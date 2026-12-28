// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Pauses a playing instance, with its fade and its path, unless it is stopping or paused already; the order goes to the mixer unless told otherwise.
// NAME: Wwise::PBI_PauseNow
extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(void* lpCriticalSection);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);
}

namespace Wwise {

struct Mgr40 {
    void Fn(int a);
};

struct Mgr44 {
    void Fn(int a);
};

extern Mgr40* g_pMgr40;
extern Mgr44* g_pMgr44;

void NotifyPlayer(int cmd, void* pPlayer);

struct Player {
    unsigned char m_pad00[0x50];
    int m_f50;                    // 0x50
    unsigned char m_pad54[0x18];
    float m_f6c;                  // 0x6c
    int m_f70;                    // 0x70
    float m_f74;                  // 0x74
    unsigned char m_pad78[0x34];
    unsigned char m_flags_ac;     // 0xac
    unsigned char m_flags_ad;     // 0xad
    unsigned char m_pad_ae;       // 0xae
    unsigned char m_f_af;         // 0xaf
    unsigned char m_pad_b0[0x60];
    int m_f110;                   // 0x110
    int m_f114;                   // 0x114
    unsigned char m_cs[0x18];     // 0x118

    int Player_ResetVolumeAndStop(bool in_bFlag);
};

// FUNCTION: 009bc350
int Player::Player_ResetVolumeAndStop(bool in_bFlag) {
    EnterCriticalSection(m_cs);
    if (!(m_flags_ac & 0x80) && !(m_flags_ad & 0x02)) {
        m_flags_ad |= 0x02;
        m_f6c = -96.3f;
        m_f74 = -96.3f;
        m_f_af = 0;
        if (!in_bFlag) {
            NotifyPlayer(4, this);
        }
        if (m_f50) {
            g_pMgr40->Fn(m_f50);
        }
        if (m_f110) {
            g_pMgr44->Fn(m_f110);
        }
    }
    LeaveCriticalSection(m_cs);
    return 1;
}

} // namespace Wwise

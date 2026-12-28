// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds a change of volume, pitch, LFE volume or low-pass to the values of a playing sound.
// NAME: Wwise::PBI_ApplyParamChange
extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(void* lpCriticalSection);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);
}

namespace Wwise {

struct ParamMsg {
    int m_type;   // 0x00
    int m_pad[3]; // 0x04..0x0f
    union {
        float m_fVal; // 0x10
        int m_iVal;   // 0x10
    };
};

struct AudioParam {
    unsigned char m_pad00[0x68];
    float m_f68;              // 0x68
    int m_f6c;                // 0x6c
    float m_f70;              // 0x70
    int m_f74;                // 0x74
    int m_f78;                // 0x78
    float m_f7c;              // 0x7c
    unsigned char m_pad80[0xb0];
    unsigned char m_cs[0x18]; // 0x130

    void Update();
    void Audio_ApplyParamUpdate(ParamMsg* in_pMsg);
};

// FUNCTION: 009bd970
void AudioParam::Audio_ApplyParamUpdate(ParamMsg* in_pMsg) {
    EnterCriticalSection(m_cs);
    switch (in_pMsg->m_type) {
    case 0:
        m_f68 += in_pMsg->m_fVal;
        Update();
        break;
    case 1:
        m_f78 += in_pMsg->m_iVal;
        break;
    case 3:
        m_f70 += in_pMsg->m_fVal;
        Update();
        break;
    case 2:
        m_f7c += in_pMsg->m_fVal;
        break;
    }
    LeaveCriticalSection(m_cs);
}

} // namespace Wwise

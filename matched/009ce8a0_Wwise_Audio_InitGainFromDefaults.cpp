// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009ce8a0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets the start volumes of a mixer bus from its settings (converted from decibels), and that of its environment.
// NAME: Wwise::Bus_InitVolumes

extern float __cdecl Audio_DbToLinear(float db);

struct Sub0c {
    float GetDelay();
    float GetWeight();
};

struct Mgr {
    float FindValueById(int id);
};

extern Mgr* g_pMgr;

struct AudioObj {
    int m_pad00;
    int m_state04;
    int m_pad08;
    Sub0c m_sub0c;
    char m_pad10[0x3c];
    float m_f4c;
    float m_f50;
    float m_f54;
    float m_f58;
    float m_f5c;
    char m_pad60[0x10];
    int m_id70;

    int Audio_InitGainFromDefaults(int unused);
};

int AudioObj::Audio_InitGainFromDefaults(int unused) {
    if (m_state04 != 1) {
        m_f50 = m_f54 = Audio_DbToLinear(m_sub0c.GetDelay());
        m_f58 = m_f5c = Audio_DbToLinear(m_sub0c.GetWeight());
        if (m_id70 != -1) {
            m_f4c = g_pMgr->FindValueById(m_id70);
            return 1;
        }
        m_f4c = 1.0f;
    }
    return 1;
}

// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009c6980
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Under the lock, switches a mark of the 3D position settings; when it goes off, the values of the position table get back their standard size.
// NAME: Wwise::Positioning_SetPannerMode

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
}

extern int g_cs[6];

struct Obj {
    char pad[0x30];
    float m_f30;
    int m_u34;
    float m_f38;
    int m_u3c;
    int m_u40;
    int m_u44;
    float m_f48;
    int m_u4c;
    float m_f50;
    int m_u54;
    float m_f58;
    float m_f5c;
    unsigned char m_bMode;

    int SetMode(unsigned char in_bMode);
};

int Obj::SetMode(unsigned char in_bMode) {
    EnterCriticalSection(g_cs);
    if (m_bMode != in_bMode) {
        m_bMode = in_bMode;
        if (!in_bMode) {
            m_u34 = 0;
            float f1 = m_f58;
            m_f30 = f1;
            m_u4c = 0;
            m_u3c = 0;
            float f2 = m_f5c;
            m_f38 = f2;
            m_u40 = 0;
            m_u44 = 0;
            m_f48 = -f1;
            m_f50 = -f2;
        }
    }
    LeaveCriticalSection(g_cs);
    return 1;
}

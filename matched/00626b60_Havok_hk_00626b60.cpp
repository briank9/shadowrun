// STATUS: 0.2% partial
// FUNCTION: 00626b60
// FLAGS: /O2 /Gy /EHs-c-

extern "C" {
    extern int g_012790c4;
    void __cdecl Sim_ApplyStateTransition(int ctx, int a, unsigned char b, int c);
}

struct S626B_Obj {
    int pad00[7];
    int m_ptr1c;
    int pad20[19];
    float m_f6c;
    float m_f70;
    int pad74[41];
    int m_state;
    unsigned char m_flag11c;
    unsigned char pad11d[3];
    int m_val120;
    unsigned char m_b124;

    void hk_00626b60(unsigned int p1, int p2, float dt);
};

void S626B_Obj::hk_00626b60(unsigned int p1, int p2, float dt) {
    (void)p1;
    (void)p2;
    if (m_ptr1c == 0) {
        return;
    }
    if (m_flag11c != 0) {
        Sim_ApplyStateTransition(g_012790c4, m_val120, m_b124, 0);
        m_flag11c = 0;
    }
    int s = m_state;
    if (s == 4 || s == 2 || s == 3) {
        m_f6c += dt;
        float t = m_f70 + dt;
        m_f70 = t;
    }
}

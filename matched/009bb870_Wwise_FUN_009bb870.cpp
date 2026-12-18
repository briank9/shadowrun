// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct S16 {
    unsigned int d[4];
};

struct S36 {
    unsigned int d[9];
};

struct Sub60 {
    unsigned char pad00[0x0c];
    int f0c;
};

struct Sub80 {
    unsigned char pad00[0xd0];
    int fd0;
};

void __cdecl Callee_0098e850(int a, int b, S16 s16, int c, S36 s36, int d, int e);

struct Obj {
    unsigned char pad00[0x38];
    S16 m_s38;
    int m_f48;
    unsigned char pad4c[0x14];
    Sub60* m_p60;
    unsigned char pad64[0x1c];
    Sub80* m_p80;
    S36 m_s84;

    void Wwise_FUN_009bb870(int a1, int a2);
};

// FUNCTION: 009bb870
void Obj::Wwise_FUN_009bb870(int a1, int a2) {
    int val = 0;
    if (m_p60)
        val = m_p60->f0c;
    Callee_0098e850(m_f48, m_p80->fd0, m_s38, a1, m_s84, val, a2);
}

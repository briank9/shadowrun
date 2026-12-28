// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Takes over all five settings of the delay effect from a block; returns 0x1f without one.
// NAME: Wwise::DelayParams_SetBlock_009e0b50
struct Param {
    int f0;
    int f4;
    int f8;
    int fc;
    char f10;
};

struct Obj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4();
    virtual void vf14();
    virtual void vf18();
    char pad_4[0x18];
    int m_f1c;
    int m_f20;
    int m_f24;
    int m_f28;
    char m_f2c;
    int Load(Param* p, int unused);
};

// FUNCTION: 009e0b50
int Obj::Load(Param* p, int unused) {
    if (!p) return 0x1f;
    vf14();
    m_f1c = p->f0;
    const int* q = &p->f4;
    m_f20 = q[0];
    q++;
    m_f24 = q[0];
    q++;
    m_f28 = q[0];
    q++;
    m_f2c = *(const char*)q;
    vf18();
    return 1;
}

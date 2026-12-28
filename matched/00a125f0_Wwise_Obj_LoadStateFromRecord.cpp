// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Takes over all seven settings of the limiter from a block, under the lock.
// NAME: Wwise::PeakLimiterParams_SetBlock
struct Record {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    char f14;
    char f15;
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
    int m_f2c;
    char m_f30;
    char m_f31;
    int LoadStateFromRecord(Record* p, int unused);
};

// FUNCTION: 00a125f0
int Obj::LoadStateFromRecord(Record* p, int unused) {
    vf14();
    m_f1c = p->f0;
    const int* q = &p->f4;
    m_f20 = q[0];
    q++;
    m_f24 = q[0];
    q++;
    m_f28 = q[0];
    q++;
    m_f2c = q[0];
    q++;
    m_f30 = *(const char*)q;
    q = (const int*)((const char*)q + 1);
    m_f31 = *(const char*)q;
    vf18();
    return 1;
}

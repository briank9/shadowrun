// STATUS: PARTIAL 10.9%
// FLAGS: /O2 /Gy
// FUNCTION: 00b11eb0
// NAME: Havok_FUN_00b11eb0

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsIdx; // 0x0195b754

struct StackMem {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0c(); virtual void vf10();
    virtual void* AllocLarge(unsigned int size); // +0x14
    unsigned char pad04[0x1c];
    unsigned char* m_cur; // +0x20
    unsigned char pad24[8];
    unsigned char* m_end; // +0x2c
};

struct Shape {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0c();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1c();
    virtual int GetCount();       // +0x20
    virtual void Fill(void* ptr); // +0x24
    unsigned char pad04[0x0c];
    float m_radius; // +0x10
};

struct Body {
    unsigned char pad00[0xa0];
    float m_invMass; // +0xa0
};

struct Collidable {
    Shape* m_shape;
    unsigned int pad04;
    Body* m_body;
};

struct PairIn {
    Collidable* m_cA;     // +0x00
    Collidable* m_cB;     // +0x04
    unsigned char* m_p8;  // +0x08
    unsigned char pad0c[0x54];
    float m_60[4];        // +0x60
};

struct OutCtx {
    Body* m_bodyA;        // +0x00
    Body* m_bodyB;        // +0x04
    void* m_buf;          // +0x08
    int m_countA;         // +0x0c
    int m_countB;         // +0x10
    float m_sumRadius;    // +0x14
    float m_effMass;      // +0x18
    float m_invEffMass;   // +0x1c
    unsigned char pad20[0x20];
    unsigned char* m_40;  // +0x40
    unsigned char pad44[0x0c];
    float m_50[4];        // +0x50
    unsigned char pad60[0x0c];
    float m_6c;           // +0x6c
    unsigned char pad70[0x0c];
    float m_7c;           // +0x7c

    void Init(PairIn* in);
};

static inline void* StackAlloc(unsigned int sz) {
    StackMem* sm = (StackMem*)TlsGetValue(g_tlsIdx);
    unsigned char* cur = sm->m_cur;
    unsigned char* next = cur + sz;
    if (next <= sm->m_end) {
        sm->m_cur = next;
        return cur;
    }
    return sm->AllocLarge(sz);
}

void OutCtx::Init(PairIn* in) {
    Collidable* cA = in->m_cA;
    Collidable* cB = in->m_cB;
    Shape* sB = cB->m_shape;
    Body* bB = cB->m_body;
    Body* bA = cA->m_body;
    Shape* sA = cA->m_shape;
    m_bodyA = bA;
    m_bodyB = bB;
    m_sumRadius = sB->m_radius + sA->m_radius;
    m_50[0] = in->m_60[0];
    m_50[1] = in->m_60[1];
    m_50[2] = in->m_60[2];
    m_50[3] = in->m_60[3];
    m_40 = in->m_p8 + 0x20;
    int n = sA->GetCount();
    m_countB = n;
    m_countA = n;
    void* mem = StackAlloc(((unsigned int)(n + 1) << 4) & ~0xfu);
    m_buf = mem;
    sA->Fill(mem);
    float tb = bB->m_invMass * m_7c * m_7c;
    float ta = bA->m_invMass * m_6c * m_6c;
    float eff = tb + ta;
    m_effMass = eff;
    m_invEffMass = (float)(1.0 / (eff + 1e-12));
}

// STATUS: MATCH - wrong parameter count (ret N of the original), file-static function (in, out), real hkVector4 copy and allocateStack helper
// FLAGS: /O2 /Gy
// DOES: [Physics] Prepares the exact test of two moving shapes: gets memory for their points and joins their radii and masses.
// FUNCTION: 00b11eb0
// NAME: hk4dGsk_InitPair_00b11eb0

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

};

struct PairVec4 { float x, y, z, w; __forceinline void operator=(const PairVec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; } };
__forceinline StackMem* GetThreadMemory() { return (StackMem*)TlsGetValue(g_tlsIdx); }
__forceinline void* StackMemAlloc(StackMem* sm, int size) {
    int sz = ((size + 1) * 16) & ~15;
    unsigned char* cur = sm->m_cur;
    unsigned char* next = cur + sz;
    if (next <= sm->m_end) { sm->m_cur = next; return cur; }
    return sm->AllocLarge(sz);
}
static __declspec(noinline) void SetupPairContext(PairIn* in, OutCtx* out) {
    Collidable* cA = in->m_cA; Collidable* cB = in->m_cB; Shape* sA = cA->m_shape; Shape* sB = cB->m_shape; Body* bA = cA->m_body; Body* bB = cB->m_body;
    out->m_bodyA = bA;
    out->m_bodyB = bB;
    out->m_sumRadius = sB->m_radius + sA->m_radius;
    (*(PairVec4*)out->m_50) = *(PairVec4*)in->m_60;
    out->m_40 = in->m_p8 + 0x20;
    int n = sA->GetCount();
    out->m_countB = n;
    out->m_countA = n;
    out->m_buf = StackMemAlloc(GetThreadMemory(), n);
    sA->Fill(out->m_buf);
    float tb = bB->m_invMass * out->m_7c * out->m_7c;
    float ta = bA->m_invMass * out->m_6c * out->m_6c;
    float eff = tb + ta;
    out->m_effMass = eff;
    out->m_invEffMass = (float)(1.0 / (eff + 1.1920928955078125e-07));
}
PairIn* NextPair(OutCtx** o);
void SetupPairContextUser() { OutCtx* o; PairIn* p = NextPair(&o); SetupPairContext(p, o); }

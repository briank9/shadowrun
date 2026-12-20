inline void* operator new(unsigned int, void* p) { return p; }
// FUNCTION: 0x006146e0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHsc /GS /MT
// STATUS: PARTIAL

struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void Read(void* dst, int bytes); // +0x18
};

struct InfoArg {
    char pad0[0x0c];
    int m_mode;
};

struct Ctx {
    char pad0[0x24];
};

extern void* g_1279f48;
extern "C" Ctx* __cdecl MakeCtx(Ctx* out, int b, void* g, InfoArg* c);
extern "C" int __cdecl HashBytes(void* buf, int one, int zero);

struct HkObj {
    char pad0[0x04];
    short m_sizeFlags;
    short m_ref;
    HkObj(void* local);
    void InitKey(int a, __int64 key);
};

struct LocalObj {
    char pad0[0x04];
    int m_4;
    int m_8;
    char padc[0x88];
    float m_94;
    char pad98[0x1f];
    unsigned char m_b7;
    char padb8[0x100];
    LocalObj();
};

extern unsigned int g_tlsMem;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned int);
struct HkMem {
    void* allocate(int bytes, int tag);
};

struct SkeletonGlue {
    char pad0[0x24];
    int m_arr24;
    char pad28[0x04];
    HkObj** m_objs; // +0x2c
    char pad30[0x04];
    int* m_ids;     // +0x34

    void Resize24(int n);
    void Helper_618a00(Stream* s, Ctx* ctx);
    void vf01(Stream* s, int b, InfoArg* c);
};

void SkeletonGlue::vf01(Stream* s, int b, InfoArg* c) {
    Ctx ctx;
    MakeCtx(&ctx, b, g_1279f48, c);
    Helper_618a00(s, &ctx);
    if (c->m_mode > 0) return;
    int n = 0;
    s->Read(&n, 4);
    Resize24(n);
    if (n <= 0) return;
    int dummy = 0;
    s->Read(&dummy, 4);
    for (int i = 0; i < n; ++i) {
        s->Read(&m_ids[i], 4);
        int tmp[2] = { 0, 0 };
        s->Read(tmp, 8);
        int h = HashBytes(tmp, 1, 0);
        LocalObj lo;
        lo.m_4 = tmp[0];
        lo.m_8 = h;
        lo.m_94 = 1.0f;
        lo.m_b7 = 6;
        HkMem* m = (HkMem*)TlsGetValue(g_tlsMem);
        void* mem = m->allocate(0x200, 0x2b);
        HkObj* obj = (HkObj*)mem;
        obj->m_sizeFlags = 0x200;
        new (obj) HkObj(&lo);
        m_objs[i] = obj;
        obj->InitKey(2, (__int64)m_ids[i]);
    }
}

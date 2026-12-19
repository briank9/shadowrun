// STATUS: 17.8% (253/241B; ebp/edi regalloc swap between id and &m_pEffect)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009d3230

extern int g_pool;  // 0x1106f94
extern void* g_tbl; // 0x110c810

void* AkMalloc(unsigned int size, int pool); // 0x9c7590
void Map_FindOrAlloc(int id);                // 0x9ced80
void Log_PostMonitorWideMsg(const unsigned short* a, const unsigned short* b); // 0x98df10

struct IEffect {
    virtual void vf0();
    virtual int InitDone(); // +0x4
    virtual void vf8();
    virtual int Init(void* tbl, void* ctx, void* p3, void* p4); // +0xc
};

int Table_DispatchById(void* tbl, int id, IEffect** out); // 0x9cb6e0

struct EffectCtx {
    void* vtbl;
    EffectCtx(int param); // 0x9d5360
};

inline void* operator new(unsigned int, void* p) { return p; }

struct Desc {
    int f0;
    unsigned int flags; // +4
};

struct EffectSlot {
    int f0, f4, f8;
    int fc;              // +0xc
    IEffect* m_pEffect;  // +0x10
    EffectCtx* m_pCtx;   // +0x14
    unsigned char f18;   // +0x18
    unsigned char f19;   // +0x19
    unsigned short pad1a;
    int f1c;             // +0x1c
    short pad20;
    short f22;           // +0x22
    short f24;           // +0x24
    short f26;           // +0x26
    int f28;             // +0x28
    int f2c;             // +0x2c
    float f30;           // +0x30
    int f34;             // +0x34
    int f38;             // +0x38
    unsigned int f3c;    // +0x3c
    int f40;             // +0x40

    int Initialize(int id, int param2, void* param3, Desc* desc);
};

template<class T> inline T Tn(T x) { return x ? x : x; }

int EffectSlot::Initialize(int id, int param2, void* param3, Desc* desc) {
    int effId = Tn(id);
    fc = param2;
    m_pEffect = 0;
    f18 = 0;
    f1c = 0;
    f22 = 0;
    f24 = 0;
    f26 = 0;
    f28 = 0;
    f2c = -1;
    f30 = 1.0f;
    f34 = -1;
    f38 = 1;
    f19 = 0;
    f3c = desc->flags & 0xf;
    f40 = effId;
    int res = Table_DispatchById(&g_tbl, effId, &m_pEffect);
    if (res == 1) {
        Map_FindOrAlloc(effId);
        void* mem = AkMalloc(0xc, g_pool);
        EffectCtx* ctx = mem ? new (mem) EffectCtx(param2) : 0;
        m_pCtx = ctx;
        if (!ctx) {
            return 2;
        }
        res = m_pEffect->Init(&g_tbl, ctx, param3, desc);
        if (res == 1) {
            return m_pEffect->InitDone();
        }
        Log_PostMonitorWideMsg(L"Effect initialization : ", L"Initialization Failed");
    }
    return res;
}

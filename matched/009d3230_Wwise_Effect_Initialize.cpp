// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets up the effect step of a voice: creates the sound effect with the given number and prepares it; reports when that fails.
// NAME: Wwise::FxNode_Init
// FUNCTION: 0x009d3230
extern int g_pool;
extern void* g_tbl;
void* AkMalloc(unsigned int size, int pool);
void Map_FindOrAlloc(int id);
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
void Log_PostMonitorWideMsg(const wchar_t* a, const wchar_t* b);
struct IEffect {
    virtual void vf0();
    virtual int InitDone();
    virtual void vf8();
    virtual int Init(void* tbl, void* ctx, void* p3, void* p4);
};
int Table_DispatchById(void* tbl, int id, IEffect** out);
struct EffectCtx { void* vtbl; EffectCtx(int param); };
inline void* operator new(unsigned int, void* p) { return p; }
struct Desc { int f0; unsigned int flags; };
struct EffectSlot {
    int f0, f4, f8, fc;
    IEffect* m_pEffect;
    EffectCtx* m_pCtx;
    unsigned char f18, f19;
    unsigned short pad1a;
    int f1c;
    short pad20, f22, f24, f26;
    int f28, f2c;
    float f30;
    int f34, f38;
    unsigned int f3c;
    int f40;
    int Initialize(int id, int param2, void* param3, Desc* desc);
};
int EffectSlot::Initialize(int id, int param2, void* param3, Desc* desc) {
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
    f40 = id;
    int res = Table_DispatchById(&g_tbl, id, &m_pEffect);
    if (res == 1) { Map_FindOrAlloc(id); res = 2;
    void* mem = AkMalloc(0xc, g_pool);
    m_pCtx = mem ? new (mem) EffectCtx(param2) : 0;
    if (m_pCtx) { res = m_pEffect->Init(&g_tbl, m_pCtx, param3, desc);
        if (res == 1) res = m_pEffect->InitDone();
        else Log_PostMonitorWideMsg(L"Effect initialization : ", L"Initialization Failed"); } }
    return res;
}

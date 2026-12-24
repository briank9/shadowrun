// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates a sound object, initializes it, and releases it again if that fails.
extern int g_pool;
void* AkMalloc(int size, int pool);
struct SoundInst;
struct List { SoundInst* m_pFirst; SoundInst* m_pLast; };
extern List g_list;
struct SoundInst {
    virtual void v0();
    virtual void v1();
    virtual void Release();
    SoundInst(int a);
    int Init();
    static SoundInst* Create(int a);
};
inline void* operator new(unsigned int, void* p) { return p; }
// FUNCTION: 009b53b0
SoundInst* SoundInst::Create(int a) {
    void* mem = AkMalloc(0xbc, g_pool);
    SoundInst* p = mem ? new (mem) SoundInst(a) : 0;
    if (p) {
        if (p->Init() != 1) {
            p->Release();
            p = 0;
        } else if (!g_list.m_pFirst) {
            g_list.m_pFirst = p;
            g_list.m_pLast = p;
        }
    }
    return p;
}

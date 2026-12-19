// STATUS: 69.1% cl 13.10 /O2 /Gy; final return-0/g_head block ordering differs
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern int g_pool;
void* AkMalloc(int size, int pool);
struct SoundInst;
extern SoundInst* g_head;
extern SoundInst* g_tail;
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
    if (mem) {
        SoundInst* p = new (mem) SoundInst(a);
        if (p) {
            if (p->Init() != 1) {
                p->Release();
                return 0;
            }
            if (!g_head) {
                g_head = p;
                g_tail = p;
            }
        }
        return p;
    }
    return 0;
}

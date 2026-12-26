// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates a random or sequence container with the given id and prepares it, or returns null.
// NAME: Wwise::RanSeqCntr_Create
extern int g_pool;
void* AkMalloc(int size, int pool);
struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void Release();
    Obj(int a, int b);
    int Init();
    static Obj* Create(int a, int b);
};

inline void* operator new(unsigned int, void* p) { return p; }

// FUNCTION: 009accc0
Obj* Obj::Create(int a, int b) {
    void* mem = AkMalloc(0xf0, g_pool);
    Obj* p = mem ? new (mem) Obj(a, b) : 0;
    if (p && p->Init() != 1) { p->Release(); p = 0; }
    return p;
}

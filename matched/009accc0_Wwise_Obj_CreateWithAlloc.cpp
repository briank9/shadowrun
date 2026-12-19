// STATUS: 88.3% cl 13.10 /O2 /Gy; exact 77/77B, final two return blocks swapped
// COMPILER: 1310
// FLAGS: /O2 /Gy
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
    if (mem) {
        Obj* p = new (mem) Obj(a, b);
        if (p) {
            if (p->Init() != 1) {
                p->Release();
                return 0;
            }
        }
        return p;
    }
    return 0;
}

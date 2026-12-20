// FUNCTION: 0072efc0
// STATUS: PARTIAL
extern "C" void __stdcall FreePool_466680(void* p, void* tag);
extern void* g_allocTag_11e86d8;
struct Elem {
    int x;
    ~Elem();
    static void operator delete[](void* p) {
        FreePool_466680(p, g_allocTag_11e86d8);
    }
};
struct ErrBuf {
    void* vtbl;
    Elem* data;
    int pad8;
    int err;
    char buf[0x6604];
    ErrBuf();
    virtual ~ErrBuf() {
        if (data) {
            delete[] data;
        }
    }
};
struct Target {
    void __thiscall SetError(ErrBuf* e);
};
extern "C" Target* __cdecl FindTarget(void* key, ErrBuf* e);
Target* __cdecl F_0072efc0(unsigned __int64 key) {
    if (key == 0) return 0;
    ErrBuf e;
    Target* t = FindTarget(&key, &e);
    if (e.err <= 0) {
        t->SetError(&e);
    }
    return t;
}

// FUNCTION: 0x00ba5feb
// STATUS: PARTIAL (32.0%)
extern void* g_src;
extern void* __stdcall Alloc(unsigned int size);
struct Obj {
    virtual void scalar_dtor(int flags);
    Obj* InitDefaults();
    int InitFromSource(void* src, void* p1);
};
int __stdcall Factory_CreateObj0x5c(void* p1, Obj** out) {
    *out = 0;
    Obj* mem = (Obj*)Alloc(0x5c);
    Obj* p = 0;
    if (mem) {
        p = mem->InitDefaults();
    }
    if (!p) {
        return (int)0x8007000e;
    }
    int hr = p->InitFromSource(g_src, p1);
    if (hr < 0) {
        p->scalar_dtor(1);
        return hr;
    }
    *out = p;
    return 0;
}

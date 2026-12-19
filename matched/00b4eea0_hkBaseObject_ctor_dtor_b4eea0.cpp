// STATUS: 13.1% hkVersionRegistry dtor map walk and cleanup
// FLAGS: /O2 /Gy /EHsc /GS-
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern "C" unsigned long g_tls_mem;
struct ThreadMem {
    void __thiscall freeBlock(void* p, int size, int tag);
};
struct RefObj {
    virtual void* dtor(unsigned int flags);
    short size;
    short ref;
};
struct Map {
    int __thiscall begin();
    void __thiscall isValid(bool* out, int it);
    RefObj* __thiscall getVal(int it);
    int __thiscall next(int it);
    void __thiscall cleanup1();
    void __thiscall cleanup2();
};
struct Base {
    virtual ~Base();
    int ref;
};
struct VerReg : Base {
    int* data;
    int size;
    int capAndFlags;
    Map map;
    ~VerReg();
};
// FUNCTION: 00b4eea0
VerReg::~VerReg() {
    int it = map.begin();
    bool valid;
    map.isValid(&valid, it);
    while (valid) {
        RefObj* o = map.getVal(it);
        if (o->size != 0) {
            o->ref--;
            if (o->ref == 0) {
                o->dtor(1);
            }
        }
        it = map.next(it);
        map.isValid(&valid, it);
    }
    map.cleanup1();
    map.cleanup2();
    if (capAndFlags >= 0) {
        int cap = capAndFlags & 0x3fffffff;
        ThreadMem* tm = (ThreadMem*)TlsGetValue(g_tls_mem);
        tm->freeBlock(data, cap * 4, 0x15);
    }
}

// FUNCTION: 0x00aa14d0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// STATUS: 24.4%

struct Pair8 {
    int a, b;
};

struct Prop {
    Prop(void* a, const char* name);
    unsigned char* Has(unsigned char* out);
    Pair8* GetPair(int idx);
};

struct HkMem {
    void* alloc(int sz, int type);
};

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsHkMem;

struct List {
    virtual void v0();
    virtual void v4();
    virtual void add(Pair8* p);
};

void __cdecl Havok_FUN_00aa14d0(void* a, void* b, List* list) {
    Prop p1(a, "k1");
    Prop p2(b, "k2");
    unsigned char flag;
    if (*p1.Has(&flag) && *p2.Has(&flag)) {
        HkMem* mem = (HkMem*)TlsGetValue(g_tlsHkMem);
        Pair8* item = (Pair8*)mem->alloc(8, 5);
        list->add(item);
        *item = *p1.GetPair(0);
        Pair8* dst = p2.GetPair(0);
        dst->a = (int)item;
        dst->b = 1;
    }
}

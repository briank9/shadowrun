// STATUS: 98.3% one instruction order: mov ecx, esi stands after push ebx
// COMPILER: 1310
// DOES: [Audio] Creates the codec object chosen by the flags, initializes it and adds it to the list.
// NOTE: Tn(x) = x ? x : x is a no-code knob: it moves one temporary register.
// FLAGS: /O2 /Gy
typedef unsigned int size_t;

void* AkMalloc(unsigned long size, long poolId);
extern long g_poolId; // 0x110c818

struct CodecParam {
    int f0;
    int f4;
    unsigned int flags; // +0x8
};
struct CodecBase {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4();
    virtual int Init(CodecParam* p, int idx); // +0x14
    virtual void Release(); // +0x18
};
struct Codec1 : CodecBase {
    char pad[0x9c];
    Codec1();
    static void* operator new(size_t size, long poolId) { return AkMalloc(size, poolId); }
    static void operator delete(void*, long) {}
};
struct Codec2 : CodecBase {
    char pad[0x9c];
    Codec2();
    static void* operator new(size_t size, long poolId) { return AkMalloc(size, poolId); }
    static void operator delete(void*, long) {}
};
struct CodecList {
    int f0;
    CodecBase** begin; // +0x4 -> 0x195b458
    CodecBase** end;   // +0x8 -> 0x195b45c
    int Length() const { return (int)(end - begin); }
    int Append(CodecBase* p);
};
extern CodecList g_codecList; // 0x195b454

template<class X> __forceinline X Tn(X x) { return x ? x : x; }
// FUNCTION: 009d9f00
int __stdcall CreateCodecObject(CodecParam* param) {
    int idx = g_codecList.Length();
    CodecBase* p;
    if (param->flags & 1) p = new (g_poolId) Codec1(); else if (param->flags & 2) p = new (Tn(g_poolId)) Codec2(); else return -1;
    if (p) { int r = p->Init(param, idx); if (r == 1) { if (g_codecList.Append(p) == 0) { p->Release(); return -1; } } else { p->Release(); return -1; } } else return -1; return idx;
}

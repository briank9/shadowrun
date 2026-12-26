// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Remembers all properties of an element that a transition changes, and its turning point.
// NAME: XuiTransition_SaveProperties
void* __stdcall Mem_AllocWithFloatConst(unsigned size);   // 0x427700
void __stdcall Mem_Free(void* p);                          // 0x427720

struct R12;
void __stdcall Struct_ZeroThreeDwords(R12* p);             // 0xb973e2
void __stdcall R12_Destruct(R12* p);
long __stdcall Array_CloneDwords(const R12* src, R12* dst); // 0xb9742e

struct R12 {
    int d[3];
    R12() { Struct_ZeroThreeDwords(this); }
    ~R12() { R12_Destruct(this); }
    static void* __stdcall operator new[](unsigned int n) { return Mem_AllocWithFloatConst(n); }
    static void __stdcall operator delete[](void* p) { Mem_Free(p); }
};

struct Variant;
void __stdcall Variant_ZeroTypeAndValue(Variant* p);
void __stdcall Variant_ResetHandle(Variant* p);
struct Variant {
    int type;
    int value;
    int x8;
    int xc;
    int x10;
    Variant() { Variant_ZeroTypeAndValue(this); }
    ~Variant() { Variant_ResetHandle(this); }
    static void* __stdcall operator new[](unsigned int n) { return Mem_AllocWithFloatConst(n); }
    static void __stdcall operator delete[](void* p) { Mem_Free(p); }
};

struct IObj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int Get(int id, int a, Variant* out);
};
struct RootObj : IObj {
    int ctx;
    RootObj(int c) : ctx(c) {}
    virtual int Get(int id, int a, Variant* out);
};
struct Item {
    int pad_0;
    int id;
};
struct Chain {
    int pad_0;
    int count;
    Item** items;
};

static __declspec(noinline) int __stdcall Chain_CallEachExceptLast(int ctx, Chain* chain, int a, Variant* out) {
    RootObj root(ctx);
    IObj* cur = &root;
    for (int i = 0; i < chain->count - 1; i++) {
        Variant v;
        int hr = cur->Get(chain->items[i]->id, a, &v);
        if (hr < 0)
            return hr;
        cur = (IObj*)v.value;
    }
    return cur->Get(chain->items[chain->count - 1]->id, a, out);
}

struct Vec3 { float x, y, z; };
void __stdcall Xui_CopyVec3At54Checked(int ctx, Vec3* dst);   // 0xb8137d

struct Src {
    int pad_0;
    int pad_4;
    int count;
    R12* recs;
    int* vals;
};

struct Obj {
    int pad_0[3];
    int count;
    R12* recs;
    int* vals;
    Variant* outs;
    Vec3 v;
    long Init(int ctx, const Src* src);
};

// FUNCTION: 00b90a0a
long Obj::Init(int ctx, const Src* src)
{
    int i;
    long hr;
    Xui_CopyVec3At54Checked(ctx, &v);
    int n = src->count;
    if (n < 1)
        return 0;
    recs = new R12[n];
    if (!recs)
    {
        hr = 0x8007000e;
        goto fail;
    }
    vals = (int*)Mem_AllocWithFloatConst(n << 2);
    if (!vals)
    {
        hr = 0x8007000e;
        goto fail;
    }
    outs = new Variant[n];
    if (!outs)
    {
        hr = 0x8007000e;
        goto fail;
    }
    for (i = 0; i < n; i++) {
        R12* d = &recs[i];
        const R12* s = &src->recs[i];
        hr = Array_CloneDwords(s, d);
        if (hr < 0)
            goto fail;
        vals[i] = src->vals[i];
        hr = Chain_CallEachExceptLast(ctx, (Chain*)&recs[i], vals[i], &outs[i]);
        if (hr < 0)
            goto fail;
    }
    count = n;
    return 0;
fail:
    delete[] recs;
    recs = 0;
    Mem_Free(vals);
    vals = 0;
    delete[] outs;
    outs = 0;
    return hr;
}

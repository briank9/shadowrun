// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Calls a function for every agent of a body that has contact points.
// NAME: hkEntity_ForEachContactAgent
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long i);
extern unsigned long g_tls;
struct Mem { void Free(void* p, int n, int k); };
struct Arr { unsigned short* d; int n; int c; };
struct In : Arr { unsigned short s[256]; __forceinline In() { d = s; n = 0; c = 0x80000100; } __forceinline ~In() { if ((c & 0x80000000) == 0) { int x = c & 0x3fffffff; Mem* m = (Mem*)TlsGetValue(g_tls); m->Free(d, x * 2, 0x15); } } };
struct Shape { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void Get(Arr& a); };
struct Item { char p[12]; Shape* shape; int p10; int a, b; };
struct Ref { Item* p; int q; };
struct World { char p[0x34]; Ref* d; int n; };
struct Info { Shape* shape; int a, b; In arr; World* w; __forceinline Info(Shape* s, int y, int x) : shape(s), a(x), b(y) {} };
// FUNCTION: 00ac3b00 ?Each@@YAXPAUWorld@@P6AXAAUInfo@@@Z@Z
static __declspec(noinline) void Each(World* w, void (*cb)(Info&))
{
    for (int i = 0; i < w->n; ++i)
    {
        Item* it = w->d[i].p;
        Info f(it->shape, it->b, it->a); f.shape->Get(f.arr); f.w = w; cb(f);
    }
}
void Use(World* w, void (*cb)(Info&)) { Each(w, cb); Each(w + 1, cb); }

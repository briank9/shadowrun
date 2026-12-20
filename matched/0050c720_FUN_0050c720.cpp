// v2: ObjBase : Base + Obj2 with explicit body stores + /EHs-c-
// FLAGS: /O2 /Gy /EHs-c-
inline void* operator new(unsigned, void* p) { return p; }
void* Alloc(unsigned sz, int tag);
extern int g_glob;
extern int g_a;
extern int g_b;
struct Base {
    virtual ~Base();
    char pad_4[0x44];
    Base(int g);
};
struct Pair {
    int a;
    int b;
    __forceinline Pair() : a(0), b(0) {}
};
struct Obj : Base {
    Pair p;
    int f50;
    int f54;
    int f58;
    int f5c;
    __forceinline Obj(int g) : Base(g), f5c(0) {
        p.a = g_a;
        p.b = g_b;
        f50 = 0;
        f58 = 0;
        f54 = 0x9000040;
    }
};
// FUNCTION: 0050c720
Obj* Create(int tag) {
    void* p = Alloc(0x60, tag);
    return p ? new (p) Obj(g_glob) : 0;
}

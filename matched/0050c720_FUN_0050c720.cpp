// STATUS: MATCH key sub-object assigned from the global default key through a user-written Pair::operator= (stores stay in order)
// v2: ObjBase : Base + Obj2 with explicit body stores + /EHs-c-
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Data] Creates empty settings of an object kind in the given heap.
// NAME: Adept::Entity::Model::Create
inline void* operator new(unsigned, void* p) { return p; }
void* Alloc(unsigned sz, int tag);
extern int g_glob;
extern int g_a;
extern int g_b;
struct Pair;
extern Pair g_defaultKey;   // 0x1277b08
struct Base {
    virtual ~Base();
    char pad_4[0x44];
    Base(int g);
};
struct Pair {
    int a;
    int b;
    __forceinline Pair() : a(0), b(0) {}
    Pair& operator=(const Pair& o) { a = o.a; b = o.b; return *this; }
};
struct Obj : Base {
    Pair p;
    int f50;
    int f54;
    int f58;
    int f5c;
    __forceinline Obj(int g) : Base(g), f5c(0) {
        p = g_defaultKey;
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

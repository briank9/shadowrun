// STATUS: MATCH
// NAME: Havok::CollidableModel::Create
// DOES: [Physics] Creates the model of a collision object (0x88 bytes) in the given memory pool.
extern "C" void* __cdecl DM_Mem_Alloc88(unsigned int size, int tag);
extern int g_88arg;                                     // 0x1279fb8
struct Base88 {
    Base88(int x) throw();
    virtual ~Base88();
    char pad4[0x60 - 4];
};
struct Tail {
    int a, b, c, d, e, f; int state; int m_7c; bool m_80, m_81; char pad82[6];
    Tail() : a(0), b(0), c(0), d(0), e(0), f(0), state(3) {}
};
struct Obj88 : Base88 {
    Tail t;
    virtual ~Obj88();
    Obj88(int x) : Base88(x) { t.state = 3; t.m_81 = false; t.m_80 = true; }
    static void* operator new(unsigned int size, int tag) { return DM_Mem_Alloc88(size, tag); }
    static void operator delete(void*, int) {}
};
// FUNCTION: 0061a9a0
Base88* Make88(int tag) { return new (tag) Obj88(g_88arg); }

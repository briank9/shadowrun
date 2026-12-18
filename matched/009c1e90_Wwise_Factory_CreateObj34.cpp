// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009c1e90
// STATUS: 60.6%
extern long g_poolId;
void* AkMalloc(unsigned int sz, long pool);
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}
struct Base {
    Base(int a, int b);
    virtual ~Base();
    char pad[0x20];
    void InsertBucket();
};
struct Derived : public Base {
    int m_a;
    int m_b;
    int m_c;
    unsigned int m_flags;
    Derived(int a, int b) : Base(a, b) {
        m_a = 0;
        m_b = 0;
        m_c = 0;
        m_flags = (m_flags & ~0x1b) | 4;
    }
    virtual ~Derived();
};
Derived* Factory_CreateObj34(int a, int b) {
    Derived* obj = (Derived*)AkMalloc(0x34, g_poolId);
    if (obj) {
        new (obj) Derived(a, b);
        obj->InsertBucket();
        return obj;
    }
    return 0;
}

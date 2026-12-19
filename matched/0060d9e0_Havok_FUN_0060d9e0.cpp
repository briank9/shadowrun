// FUNCTION: 0x0060d9e0
// STATUS: PARTIAL (31.8%)
struct Base {
    Base(int a, int b, int c, int d);
    char pad[0x50];
};
struct Member {
    Member();
    char pad[0x320];
    void* m_owner;
};
struct Derived : public Base {
    Member m_mem;
    Derived(int a, int b, int c, int d);
    virtual void v0();
};
Derived::Derived(int a, int b, int c, int d)
    : Base(a, b, c, d), m_mem() {
    m_mem.m_owner = this;
}

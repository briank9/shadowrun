// FUNCTION: 0x0052d3a0
// STATUS: PARTIAL (4.8%)
extern void* g_vtbl;
struct Base {
    void* m_vtbl;
    char pad[0xc];
    Base(void* p);
    ~Base();
};
struct Vec {
    void* begin;
    void* end;
    void* cap;
    Vec() : begin(0), end(0), cap(0) {}
};
struct FDataAggregate : public Base {
    Vec m_vec;
    FDataAggregate(void* p);
};
FDataAggregate::FDataAggregate(void* p) : Base(p) {
    m_vtbl = &g_vtbl;
}

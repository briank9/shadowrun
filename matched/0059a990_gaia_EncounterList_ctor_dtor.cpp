// FUNCTION: 0x0059a990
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
struct EncounterList : public Base {
    Vec m_vec;
    EncounterList(void* p);
};
EncounterList::EncounterList(void* p) : Base(p) {
    m_vtbl = &g_vtbl;
}

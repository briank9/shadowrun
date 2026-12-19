// STATUS: MATCH
// FUNCTION: 00b50180
extern void* hkBaseObject_vftable;
struct Member {
    ~Member();
};
struct Derived {
    void* vptr;
    int pad4;
    Member m_08;
    void dtor();
};
void Derived::dtor() {
    m_08.~Member();
    vptr = &hkBaseObject_vftable;
}

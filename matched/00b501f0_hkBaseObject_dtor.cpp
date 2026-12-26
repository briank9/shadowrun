// STATUS: MATCH
// DOES: [Physics] Calls Tls_GetCurrentSlot (00a4d8b0) on the part at +0x08 of the object and sets the vtable 00f2011c (hkBaseObject).
// FUNCTION: 00b501f0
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

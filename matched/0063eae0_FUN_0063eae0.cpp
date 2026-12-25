// STATUS: MATCH (unlisted_4959: vptr at +0, byte at +4, 12-byte {0x80000000,0,0x80000000} sub-object at +0x44, returns this)
// NAME: Netlib::PortAddress::PortAddress
// DOES: [Network] Creates an unset network address of a port.
extern char E_vftable[];
struct Tri { unsigned p, q, r; void Set() { p = 0x80000000; q = 0; r = 0x80000000; } };
struct E {
    void* vp;
    char b4;
    char pad_5[0x3e];
    Tri t;
    E* FUN_0063eae0();
};
// FUNCTION: 0063eae0
E* E::FUN_0063eae0() {
    b4 = 0;
    vp = (void*)E_vftable;
    t.Set();
    return this;
}

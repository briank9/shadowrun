// STATUS: MATCH
// DOES: [Network] Copies a network address with trunk and port.
// NAME: Netlib::TrunkPortAddress::TrunkPortAddress_Copy
// Copy ctor of a derived class: the base copy ctor stores its vptr, copies a 16-dword array at +4 (rep movsd), then the
// derived vptr is stored and four dwords (+0x44..+0x50) are copied.
struct Arr63 { int d[16]; };
struct Base63 {
    Arr63 arr;                        // +4
    Base63(const Base63& o) : arr(o.arr) {}
    virtual void v0();
};
struct Derived63 : Base63 {
    int f44;
    int f48;
    int f4c;
    int f50;
    Derived63(const Derived63& o);
    virtual void v1();
};
// FUNCTION: 0063d420 ??0Derived63@@QAE@ABU0@@Z
Derived63::Derived63(const Derived63& o) : Base63(o)
{
    f44 = o.f44;
    f48 = o.f48;
    f4c = o.f4c;
    f50 = o.f50;
}

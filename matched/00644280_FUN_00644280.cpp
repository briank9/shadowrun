// STATUS: MATCH (gen_clusters: I20)
// NAME: Netlib::DyconetTimeSyncRequestMessage::DyconetTimeSyncRequestMessage
// DOES: [Network] Creates an empty message that asks for the time of the host, with an unset address.
// derived ctor over a __declspec(novtable) middle class: {0, 0x80000000} pair members with inline ctors, an
// embedded polymorphic member at +0x18 whose byte is set in its own novtable base, then the vptr store.
struct R { int a; int b; R() : a(0), b(0x80000000) {} };
struct __declspec(novtable) SB { virtual void g(); char b; SB() { b = 0; } };
struct S : SB { S() {} virtual void g(); };
struct __declspec(novtable) M {
    virtual void f();
    int a4; R r8; R r10; S s; char pad[0x5c - 0x20]; int a5c; R r60; char c68;
    M(int x) : a4(x), a5c(0x80000000), c68(1) {}
};
struct D : M { D(int x); };

// FUNCTION: 00644280
D::D(int x) : M(x) {}

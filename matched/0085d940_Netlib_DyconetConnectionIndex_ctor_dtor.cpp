// STATUS: MATCH
// DOES: [Network] Creates a world update for a version, a connection, a debug level and a quality level.
// NAME: sr::NewWorldUpdate::NewWorldUpdate
struct Z4 { int a, b, c, d; Z4() : a(0), b(0), c(0), d(0) {} };
struct H1 { unsigned b; H1() : b(0x80000000) {} };
struct SB { bool f; char pad[0x54 - 0x15]; H1 h; SB() { f = false; } };
struct Mid : SB { virtual void g(); };
struct Sub : Mid { void g(); void Set(const H1& x) { h = x; f = false; } };
struct BP { unsigned char a, b; BP() : a(2), b(0) {} };
struct IdBase { char pad[0x44]; };
struct Conn : IdBase { H1 id; };

namespace Netlib {
struct DyconetConnectionIndex {
    Z4 z;
    int field_10;
    int field_14;
    Sub s;
    int field_60;
    int field_64;
    BP bp;
    int arr[32];
    int field_ec;
    int field_f0;
    int field_f4;
    DyconetConnectionIndex(int a, Conn* c, unsigned char b4, unsigned char b5);
};

// FUNCTION: 0085d940
DyconetConnectionIndex::DyconetConnectionIndex(int a, Conn* c, unsigned char b4, unsigned char b5)
{
    field_14 = a;
    H1* p = c ? &c->id : 0;
    s.Set(*p);
    bp.a = b4;
    bp.b = b5;
    field_60 = -1;
    field_64 = 0;
    field_ec = 0;
    field_f0 = 0;
    field_f4 = 0;
    for (int i = 0; i < 32; i++) arr[i] = 0;
}
}

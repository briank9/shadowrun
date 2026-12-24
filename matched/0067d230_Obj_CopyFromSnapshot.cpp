// STATUS: MATCH
// DOES: [Network] Copies the news about an open match in the local network.
// NAME: PCNetwork::AdvertisedGame::operator=
struct State {                       // +0x04, operator= at 0x454d40
    int d[0x2f];
    State& operator=(const State& o);
};
struct A0 { int x; char flag; char pad[0x43]; };      // size 0x48
struct Hd { int a; int b; };
struct B { Hd hd; int pad8; volatile char flag; char pad[3]; };  // size 0x10
struct C : A0, B {
    char rest[0x3c];
    C& operator=(const C& o) {
        const B* p = &o;
        hd = p->hd;
        A0::flag = 0;
        B::flag = 0;
        return *this;
    }
};
struct S10 { short s[5]; };
struct S18 { short s[9]; };
struct W { short v; W& operator=(const W& o) { v = o.v; return *this; } };

struct Obj {
    int a;          // +0x000
    State st;       // +0x004
    C c;            // +0x0c0
    S10 s10;        // +0x154
    S18 s18;        // +0x15e
    W w[32];        // +0x170
    int x, y, z;    // +0x1b0
    Obj& CopyFromSnapshot(const Obj& o);
};

// FUNCTION: 0067d230
Obj& Obj::CopyFromSnapshot(const Obj& o)
{
    a = o.a;
    st = o.st;
    c = o.c;
    s10 = o.s10;
    s18 = o.s18;
    for (int i = 0; i < 32; i++) w[i] = o.w[i];
    x = o.x;
    y = o.y;
    z = o.z;
    return *this;
}

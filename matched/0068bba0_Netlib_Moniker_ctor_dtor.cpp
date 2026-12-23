// STATUS: 95.2% the first four arguments are read early (volatile reads here); only the order of these loads differs
// FUNCTION: 0068bba0
struct Endpoint { unsigned char data[10]; };
struct Address { unsigned char data[18]; };
struct Name { char data[64]; };
struct Moniker { virtual void Format(); Name name; };
struct Session : Moniker { virtual void Format(); Endpoint endpoint; Address address; };
struct Elem { char d[0xa0]; };
struct Flag { unsigned char b; };
Elem* _Copy_opt(Elem* first, Elem* last, Elem* dest, Flag, Flag, Flag);
struct ElemVec {
    int al; Elem* first; Elem* last; Elem* end;
    void clear() { Elem* l = last; Elem* f = first; if (f != l) { Flag f1, f2, f3; f1.b = 0; last = _Copy_opt(l, l, f, f1, f2, f3); } }
};
struct Stats { void Reset(); char pad[0x180]; };
struct ConnBase { void Create(int a, int b, int c, int d, int trunk, Session s); virtual void f0(); char pad[0xf88 - 4]; };
struct GameConn : ConnBase {
    ElemVec v0; char pad2[0xfb8 - 0xf98]; Stats st;
    void Create(int a1, int a2, int a3, int a4, int trunk, Session s);
};
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
#define KEEP(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
#define V(a) (*(volatile int*)&a)
void GameConn::Create(int a1, int a2, int a3, int a4, int trunk, Session s) {
    int x1 = V(a1), x2 = V(a2), x3 = V(a3), x4 = V(a4);
    ConnBase::Create(x1, x2, x3, x4, trunk, s);
    st.Reset();
    v0.clear();
}

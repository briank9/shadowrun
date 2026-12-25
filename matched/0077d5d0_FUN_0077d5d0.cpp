// STATUS: MATCH
// DOES: [Player] Creates a record of a float and the identifier of a player with its number.
struct Key { unsigned lo, hi; Key() : lo(0), hi(0x80000000) {} };
struct Body { bool b; char pad[0x40]; Key key; };
struct Inner : Body { virtual void f(); Inner() {} Inner(const Inner& o); void operator=(const Inner& o) { key = o.key; b = false; } };
struct Obj { float m_00; int m_04; Inner in; Obj(float a, Inner b); };
void Inner::f() {}
// FUNCTION: 0077d5d0
Obj::Obj(float a, Inner b) {
    m_00 = a; in = b;
}

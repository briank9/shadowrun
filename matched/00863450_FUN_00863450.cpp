// STATUS: 84.6% partial (improved from 66.7%; 3-param cdecl + o->sub.Pick())
// FUNCTION: 00863450
// FLAGS: /O2 /Gy
struct Inner { int Pick(); };
struct Ob6 { char pad[0x60]; Inner sub; };
struct Sub6 { void Attach(int x); };
unsigned char __cdecl Mg6_Probe(Ob6* o, Sub6* s, int c);
bool __cdecl Fn6(Ob6* o, Sub6* s, int c) {
    unsigned char r = Mg6_Probe(o, s, c);
    if (!s) return false;
    s->Attach(o->sub.Pick());
    return r != 0;
}

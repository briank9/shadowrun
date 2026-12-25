// STATUS: MATCH
// DOES: [Core] Calls Class_AttachCallbackState; with a second object also sets the range of that object from the one behind the reference at offset 0x60. Returns the first result, or false without a second object.
// FUNCTION: 00863450
// FLAGS: /O2 /Gy
struct Inner { int Pick(); };
struct Ob6 { char pad[0x60]; Inner sub; };
struct Sub6 { void Attach(int x); };
bool __cdecl Mg6_Probe(Ob6* o, Sub6* s, int c);
bool __cdecl Fn6(Ob6* o, Sub6* s, int c) {
    bool r = Mg6_Probe(o, s, c);
    if (!s) return false;
    s->Attach(o->sub.Pick());
    return r;
}

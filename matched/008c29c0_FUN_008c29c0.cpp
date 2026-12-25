// STATUS: MATCH
// DOES: [Animation] Creates a state for the change between two weapon animations and sets where it comes from; returns the new state.
// FUNCTION: 008c29c0
struct Obj { void Method(int a, int b); };
Obj* GetObj_unlisted_5040b();
Obj* Use_unlisted_5040b(int a, int b) {
    Obj* o = GetObj_unlisted_5040b();
    o->Method(a, b);
    return o;
}

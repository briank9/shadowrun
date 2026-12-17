// STATUS: MATCH
// FUNCTION: 008c29c0
struct Obj { void Method(int a, int b); };
Obj* GetObj_unlisted_5040b();
Obj* Use_unlisted_5040b(int a, int b) {
    Obj* o = GetObj_unlisted_5040b();
    o->Method(a, b);
    return o;
}

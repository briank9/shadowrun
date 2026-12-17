// STATUS: MATCH
// FUNCTION: 008c29a0
struct Obj { void Method(int a, int b); };
Obj* GetObj_unlisted_5040();
Obj* Use_unlisted_5040(int a, int b) {
    Obj* o = GetObj_unlisted_5040();
    o->Method(a, b);
    return o;
}

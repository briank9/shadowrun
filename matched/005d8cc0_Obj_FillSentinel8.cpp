// STATUS: MATCH
// FUNCTION: 005d8cc0
struct Obj {
    int v[8];
    Obj* FillSentinel8();
};
Obj* Obj::FillSentinel8() {
    for (int i = 0; i < 8; i++) v[i] = 0x0ffe0ffe;
    return this;
}

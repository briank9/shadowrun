// STATUS: MATCH
// FUNCTION: 00861ce0
struct Obj {
    int pad0;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    Obj* ZeroFieldsSetLast(int v);
};
Obj* Obj::ZeroFieldsSetLast(int v) {
    f4 = 0;
    f8 = 0;
    fc = 0;
    f10 = 0;
    f14 = 0;
    f18 = v;
    return this;
}

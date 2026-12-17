// STATUS: MATCH
struct Y {
    int f_0;
    void FUN_004010af(Y* from);
    Y* FUN_00553f10(Y* o);
};
// FUNCTION: 00553f10
Y* Y::FUN_00553f10(Y* o) {
    o->FUN_004010af(this);
    return o;
}

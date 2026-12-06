// STATUS: MATCH
// FUNCTION: 00b68050
struct Ref {
    void IncrementIfFlagged();
};
struct Vec {
    void InsertShifted(int idx, void* data, int count);
};
struct Owner {
    char pad0[0x2c];
    Vec v;
    void SetByteAndNotify(Ref* r);
};
void Owner::SetByteAndNotify(Ref* r) {
    v.InsertShifted(0, &r, 1);
    r->IncrementIfFlagged();
}

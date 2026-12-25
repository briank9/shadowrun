// STATUS: MATCH
// NAME: HiddenInt::HiddenInt
// DOES: [Core] Sets a disguised number to zero.
struct Obj {
    void Clear(int v);
    Obj* Reset();
};
// FUNCTION: 004e61c0
Obj* Obj::Reset() {
    Clear(0);
    return this;
}

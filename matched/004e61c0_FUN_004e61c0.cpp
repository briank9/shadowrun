// STATUS: MATCH
struct Obj {
    void Clear(int v);
    Obj* Reset();
};
// FUNCTION: 004e61c0
Obj* Obj::Reset() {
    Clear(0);
    return this;
}

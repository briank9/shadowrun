// STATUS: MATCH
// DOES: [Network] Returns whether the first 32-bit value of the object equals the given value.
struct Box {
    int v;
    bool Eq(int x);
};
// FUNCTION: 00681510
bool Box::Eq(int x) {
    return v == x;
}

// STATUS: MATCH
// DOES: [AI] Sets the 32-bit values at 8 places from offset 0 to 0x1c of the object to 0xffe0ffe and returns the object.
// FUNCTION: 005d8cc0
struct Obj {
    int v[8];
    Obj* FillSentinel8();
};
Obj* Obj::FillSentinel8() {
    for (int i = 0; i < 8; i++) v[i] = 0x0ffe0ffe;
    return this;
}

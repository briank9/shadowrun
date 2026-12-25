// STATUS: MATCH
// DOES: [Core] Returns the 16-bit value at offset 0x124 of the object with the bits of the argument turned around.
struct Obj {
    char pad_0[0x124];
    unsigned short f124;
    int Xor(int v);
};
// FUNCTION: 004fa910
int Obj::Xor(int v) {
    return f124 ^ v;
}

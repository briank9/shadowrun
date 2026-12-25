// STATUS: MATCH
// DOES: [Core] Writes whether the 32-bit value at offset 0x130 of the object equals 2 to the byte at offset 0 of the given record and copies the 32-bit value at offset 0x134 of the object to offset 0 of the second argument.
struct Obj711 {
    char pad_0[0x130];
    int state;     // +0x130
    int value;     // +0x134
    void Get(bool* flag, int* out);
};

// FUNCTION: 00711ab0
void Obj711::Get(bool* flag, int* out) {
    *flag = state == 2;
    *out = value;
}

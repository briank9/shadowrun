// STATUS: MATCH
// DOES: [Core] Sets the byte at offset 0x11 of the object to 1 and writes the given value to the 16-bit value at offset 8 of the object.
struct Rec62 {
    char pad_0[8];
    short s8;
    char pad_a[7];
    char b11;
    void __thiscall Set(short v);
};

// FUNCTION: 0062de60
void Rec62::Set(short v) { b11 = 1; s8 = v; }

// STATUS: MATCH
// DOES: [Core] Sets the byte at offset 0x12 of the object to 1 and copies the first 32-bit value of the given record to offset 0xc of the object.
struct Rec62b {
    char pad_0[0xc];
    int d_c;
    char pad_d[2];
    char b12;
    void __thiscall Set(int* p);
};

// FUNCTION: 0062de70
void Rec62b::Set(int* p) { b12 = 1; d_c = *p; }

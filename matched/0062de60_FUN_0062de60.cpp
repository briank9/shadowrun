// STATUS: MATCH
struct Rec62 {
    char pad_0[8];
    short s8;
    char pad_a[7];
    char b11;
    void __thiscall Set(short v);
};

// FUNCTION: 0062de60
void Rec62::Set(short v) { b11 = 1; s8 = v; }

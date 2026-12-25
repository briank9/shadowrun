// STATUS: MATCH
// DOES: [Core] Stores the given values at offsets 0xf0, 0x24c and 0x250 of the object.
struct Ctx {
    char pad_0[0xf0];
    int f0;
    char pad_f4[0x24c - 0xf4];
    int f24c;
    int f250;
    void Set3(int a, int b, int c);
};

// FUNCTION: 00786b70
void Ctx::Set3(int a, int b, int c) {
    f0 = a;
    f24c = b;
    f250 = c;
}

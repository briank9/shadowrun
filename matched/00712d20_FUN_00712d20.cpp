// STATUS: MATCH
// DOES: [Core] Returns the value at offset 0x10; while the number at offset 0x2d0 is below 4, returns whether the entry with that number is 2 instead.
// FUNCTION: 00712d20
bool __stdcall Check5322(unsigned* p);
struct X5322 {
    char pad_0[0x10];
    int e10;
    char pad_14[0x2d0 - 0x14];
    unsigned e2d0;
    int F();
};

int X5322::F() {
    if (e2d0 >= 4) return e10;
    unsigned v = e2d0;
    return Check5322(&v);
}

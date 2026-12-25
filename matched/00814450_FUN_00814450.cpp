// STATUS: MATCH
// DOES: [Containers] Returns the float at offset 0x10 of the chosen entry of an array of 20-byte entries, whose pointer is at offset 0x2dc of the object.
// FUN_00814450 (20 bytes): float return of ptr(+0x2dc)[i].f (20-byte elements, f at +0x10)
struct E {
    int a, b, c, d;
    float f;
};
struct S {
    char pad_0[0x2dc];
    E* p2dc;
    char pad_2e0[0xc];
    E* p2ec;
    float FUN_00814450(int i);
    float FUN_00815910(int i);
};

// FUNCTION: 00814450
float S::FUN_00814450(int i) { return p2dc[i].f; }

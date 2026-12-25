// STATUS: MATCH
// DOES: [Animation] Returns the 32-bit value at offset 4 of the object behind the pointer at offset 4 plus 8.
struct Inner {
    char pad_0[4];
    char* f_4;
};

struct S {
    char pad_0[4];
    Inner* f_4;
    char* FUN_008df5a0();
};

// FUNCTION: 008df5a0
char* S::FUN_008df5a0()
{
    return f_4->f_4 + 8;
}

// STATUS: MATCH (automatch: template getter2)
// DOES: [Core] Returns the 32-bit value at offset 0x1c of the object behind the pointer at offset 0x2c.
struct T;
struct S {
    char pad_0[0x2c];
    T* f_2c;
    int FUN_00489540();
};
struct T {
    char pad_0[0x1c];
    int f_1c;
};

// FUNCTION: 00489540
int S::FUN_00489540()
{
    return f_2c->f_1c;
}

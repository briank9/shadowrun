// STATUS: MATCH (automatch: template getter2)
// DOES: [Shared] Returns the first 32-bit value of the object behind the pointer at offset 0xb0.
struct T;
struct S {
    char pad_0[0xb0];
    T* f_b0;
    int FUN_0060bde0();
};
struct T {
    int f_0;
};

// FUNCTION: 0060bde0
int S::FUN_0060bde0()
{
    return f_b0->f_0;
}

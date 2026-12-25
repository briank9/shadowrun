// STATUS: MATCH (automatch: template getter2)
// DOES: [Network] Returns the 32-bit value at offset 0x10 of the object behind the pointer at offset 0x10.
struct T;
struct S {
    char pad_0[0x10];
    T* f_10;
    int FUN_00661a40();
};
struct T {
    char pad_0[0x10];
    int f_10;
};

// FUNCTION: 00661a40
int S::FUN_00661a40()
{
    return f_10->f_10;
}

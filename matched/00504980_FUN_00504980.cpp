// STATUS: MATCH (automatch: template ptrfld)
struct T {
    char pad_0[0x10];
    float f_10;
};

struct S {
    char pad_0[0x8];
    T* f_8;
    float FUN_00504980();
};

// FUNCTION: 00504980
float S::FUN_00504980()
{
    return f_8->f_10;
}

// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the values at offsets 1, 2, 3, 4, 0 and 0x20 of the object to zero and returns the object.
struct S {
    char f_0;
    char f_1;
    char f_2;
    char f_3;
    char f_4;
    char pad_5[0x1b];
    int f_20;
    S* FUN_00982740();
};

// FUNCTION: 00982740
S* S::FUN_00982740()
{
    f_1 = 0;
    f_2 = 0;
    f_3 = 0;
    f_4 = 0;
    f_0 = 0;
    f_20 = 0;
    return this;
}

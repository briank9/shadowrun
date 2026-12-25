// STATUS: MATCH
// DOES: [Core] Sets the values at offsets 0xc and 4 of the object to zero.
struct S {
    int f_0;
    char f_4;
    char pad_5[7];
    int f_c;
    void FUN_005055d0();
};

// FUNCTION: 005055d0
void S::FUN_005055d0()
{
    f_c = 0;
    f_4 = 0;
}

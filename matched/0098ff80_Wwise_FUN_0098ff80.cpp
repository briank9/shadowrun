// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the 32-bit values at 7 places from offset 0 to 0x18 of the object to zero and returns the object.
struct S {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    int f_14;
    int f_18;
    S* Wwise_FUN_0098ff80();
};

// FUNCTION: 0098ff80
S* S::Wwise_FUN_0098ff80()
{
    f_0 = 0;
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    f_10 = 0;
    f_14 = 0;
    f_18 = 0;
    return this;
}

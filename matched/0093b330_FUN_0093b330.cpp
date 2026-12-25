// STATUS: MATCH
// DOES: [Core] Sets the values at offsets 0, 1, 2 and 4 of the object to zero.
struct S {
    unsigned char f_0;
    unsigned char f_1;
    unsigned char f_2;
    int f_4;
    void FUN_0093b330();
};

// FUNCTION: 0093b330
void S::FUN_0093b330()
{
    f_0 = 0;
    f_1 = 0;
    f_2 = 0;
    f_4 = 0;
}

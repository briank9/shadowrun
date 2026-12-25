// STATUS: MATCH
// DOES: [Core] Sets the two values at offsets 0x2c4 and 0x2c8 to -1.
// FUNCTION: 0079f700
struct S {
    char pad_0[0x2c4];
    int f_2c4;
    int f_2c8;
    void FUN_0079f700();
};
void S::FUN_0079f700()
{
    f_2c4 = -1;
    f_2c8 = -1;
}

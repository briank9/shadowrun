// STATUS: MATCH
struct S {
    char pad_0[2];
    unsigned char f_2;
    char* FUN_00a82640();
};

// FUNCTION: 00a82640
char* S::FUN_00a82640()
{
    return (char*)this + 8 * f_2 + 4;
}

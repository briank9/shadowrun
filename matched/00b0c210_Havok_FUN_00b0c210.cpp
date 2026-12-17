// STATUS: MATCH
struct S {
    char pad_0[2];
    unsigned char f_2;
    void* Havok_FUN_00b0c210();
};

// FUNCTION: 00b0c210
void* S::Havok_FUN_00b0c210()
{
    return (char*)this + 8 * f_2 + 4;
}

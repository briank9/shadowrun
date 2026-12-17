// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x2c];
    int f_2c;
    int* Havok_FUN_00aa42e0();
};

// FUNCTION: 00aa42e0
int* S::Havok_FUN_00aa42e0()
{
    return &f_2c;
}

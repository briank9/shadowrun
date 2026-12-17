// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x1f];
    char f_1f;
    void FUN_00610ba0(char);
};

// FUNCTION: 00610ba0
void S::FUN_00610ba0(char a0)
{
    f_1f = a0;
}

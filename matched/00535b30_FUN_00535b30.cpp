// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x1c];
    char f_1c;
    void FUN_00535b30(char);
};

// FUNCTION: 00535b30
void S::FUN_00535b30(char a0)
{
    f_1c = a0;
}

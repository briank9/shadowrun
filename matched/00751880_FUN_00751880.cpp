// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x239];
    char f_239;
    void FUN_00751880(char);
};

// FUNCTION: 00751880
void S::FUN_00751880(char a0)
{
    f_239 = a0;
}

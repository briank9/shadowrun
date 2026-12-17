// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x238];
    char f_238;
    void FUN_00751860(char);
};

// FUNCTION: 00751860
void S::FUN_00751860(char a0)
{
    f_238 = a0;
}

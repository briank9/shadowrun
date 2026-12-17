// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x34];
    char f_34;
    void FUN_00667100(char);
};

// FUNCTION: 00667100
void S::FUN_00667100(char a0)
{
    f_34 = a0;
}

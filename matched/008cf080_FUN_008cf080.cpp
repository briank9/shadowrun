// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x3fc];
    char f_3fc;
    void FUN_008cf080(char);
};

// FUNCTION: 008cf080
void S::FUN_008cf080(char a0)
{
    f_3fc = a0;
}

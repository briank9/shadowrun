// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x472];
    char f_472;
    void FUN_0072a080(char);
};

// FUNCTION: 0072a080
void S::FUN_0072a080(char a0)
{
    f_472 = a0;
}

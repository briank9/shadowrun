// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0xa4];
    char f_a4;
    void FUN_004af510();
};

// FUNCTION: 004af510
void S::FUN_004af510()
{
    f_a4 = 1;
}

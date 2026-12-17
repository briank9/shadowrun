// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x1dc];
    int f_1dc;
    void FUN_0085bf90();
};

// FUNCTION: 0085bf90
void S::FUN_0085bf90()
{
    f_1dc += 1;
}

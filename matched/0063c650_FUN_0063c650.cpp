// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x44];
    int f_44;
    void FUN_0063c650();
};

// FUNCTION: 0063c650
void S::FUN_0063c650()
{
    f_44 += 1;
}

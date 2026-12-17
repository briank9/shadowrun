// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x128];
    char f_128;
    void FUN_0074be80();
};

// FUNCTION: 0074be80
void S::FUN_0074be80()
{
    f_128 = 1;
}

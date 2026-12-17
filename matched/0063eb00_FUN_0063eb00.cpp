// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x4];
    char f_4;
    char pad_5[0x3f];
    int f_44;
    void FUN_0063eb00();
};

// FUNCTION: 0063eb00
void S::FUN_0063eb00()
{
    f_44 = 4;
    f_4 = 0;
}

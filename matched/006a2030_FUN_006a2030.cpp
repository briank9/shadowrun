// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x48];
    int f_48;
    int f_4c;
    void FUN_006a2030();
};

// FUNCTION: 006a2030
void S::FUN_006a2030()
{
    f_48 = 0;
    f_4c = 0x80000000;
}

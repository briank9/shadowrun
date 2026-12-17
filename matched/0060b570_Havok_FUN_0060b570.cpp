// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x20];
    int f_20;
    char pad_24[0x1c];
    int f_40;
    void Havok_FUN_0060b570();
};

// FUNCTION: 0060b570
void S::Havok_FUN_0060b570()
{
    f_40 = 0;
    f_20 = 0xffffffff;
}

// STATUS: MATCH (automatch: template stores)
// DOES: [Loading] Empties a resource record.
// NAME: ResourceRecord_Clear
struct S {
    int f_0;
    char pad_4[0x4];
    int f_8;
    int f_c;
    int f_10;
    int f_14;
    int f_18;
    char pad_1c[0x8];
    int f_24;
    S* FUN_0047ba70();
};

// FUNCTION: 0047ba70
S* S::FUN_0047ba70()
{
    f_8 = 0;
    f_c = 0;
    f_10 = 0;
    f_14 = 0;
    f_0 = 0;
    f_18 = 0;
    f_24 = 0;
    return this;
}

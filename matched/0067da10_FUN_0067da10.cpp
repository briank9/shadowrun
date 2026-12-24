// STATUS: MATCH (automatch: template stores)
// DOES: [Network] Probably: sets up the empty data for starting or joining a match.
// NAME: PCNetwork::JoinData::JoinData
extern char g_ref_40_0;
struct S {
    int f_0;
    char pad_4[0x18];
    int f_1c;
    int f_20;
    char pad_24[0x14];
    int f_38;
    char pad_3c[0x4];
    void* f_40;
    char f_44;
    char pad_45[0x43];
    int f_88;
    int f_8c;
    S* FUN_0067da10();
};

// FUNCTION: 0067da10
S* S::FUN_0067da10()
{
    f_0 = 0;
    f_1c = 0;
    f_20 = 0;
    f_38 = 0;
    f_88 = 0;
    f_8c = 0x80000000;
    f_44 = 0;
    f_40 = &g_ref_40_0;
    return this;
}

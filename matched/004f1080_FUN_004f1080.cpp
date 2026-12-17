// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x34];
    int f_34;
    int* FUN_004f1080();
};

// FUNCTION: 004f1080
int* S::FUN_004f1080()
{
    return &f_34;
}

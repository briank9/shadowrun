// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x113c];
    int f_113c;
    int FUN_00679760();
};

// FUNCTION: 00679760
int S::FUN_00679760()
{
    return f_113c;
}

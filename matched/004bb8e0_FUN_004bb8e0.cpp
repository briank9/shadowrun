// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x190];
    int f_190;
    int FUN_004bb8e0();
};

// FUNCTION: 004bb8e0
int S::FUN_004bb8e0()
{
    return f_190;
}

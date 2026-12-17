// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x60];
    unsigned short f_60;
    int FUN_00734050();
};

// FUNCTION: 00734050
int S::FUN_00734050()
{
    return f_60;
}

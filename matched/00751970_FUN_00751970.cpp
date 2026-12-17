// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x4f8];
    int f_4f8;
    int FUN_00751970();
};

// FUNCTION: 00751970
int S::FUN_00751970()
{
    return f_4f8;
}

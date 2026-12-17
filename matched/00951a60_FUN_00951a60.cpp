// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x2e8];
    int f_2e8;
    int FUN_00951a60();
};

// FUNCTION: 00951a60
int S::FUN_00951a60()
{
    return f_2e8;
}

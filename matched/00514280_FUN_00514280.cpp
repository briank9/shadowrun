// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x224];
    int f_224;
    int FUN_00514280();
};

// FUNCTION: 00514280
int S::FUN_00514280()
{
    return f_224;
}

// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x6c];
    int f_6c;
    int FUN_00b8ca49();
};

// FUNCTION: 00b8ca49
int S::FUN_00b8ca49()
{
    return f_6c;
}

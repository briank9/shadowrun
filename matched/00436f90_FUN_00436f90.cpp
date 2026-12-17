// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x6c];
    int f_6c;
    int FUN_00436f90();
};

// FUNCTION: 00436f90
int S::FUN_00436f90()
{
    return f_6c;
}

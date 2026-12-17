// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xcfc];
    char f_cfc;
    char FUN_00874990();
};

// FUNCTION: 00874990
char S::FUN_00874990()
{
    return f_cfc;
}

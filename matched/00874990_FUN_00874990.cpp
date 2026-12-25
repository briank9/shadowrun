// STATUS: MATCH (automatch: template getter)
// DOES: [Tech] Returns the byte at offset 0xcfc of the object.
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

// STATUS: MATCH (automatch: template indexbig)
struct E { int b[3]; };
struct S {
    E* f_0;
    E* Havok_FUN_00b64580(int);
};

// FUNCTION: 00b64580
E* S::Havok_FUN_00b64580(int i)
{
    return &f_0[i];
}

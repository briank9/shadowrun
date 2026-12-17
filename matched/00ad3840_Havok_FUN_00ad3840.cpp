// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x10];
    short f_10;
    short Havok_FUN_00ad3840();
};

// FUNCTION: 00ad3840
short S::Havok_FUN_00ad3840()
{
    return f_10;
}

// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Creates an empty Havok array: no memory, no entries, and the mark at +0x08 that it owns nothing.
// NAME: HkArray_ctor_00a65050
struct S {
    int f_0;
    int f_4;
    int f_8;
    S* Havok_FUN_00a65050();
};

// FUNCTION: 00a65050
S* S::Havok_FUN_00a65050()
{
    f_0 = 0;
    f_4 = 0;
    f_8 = 0x80000000;
    return this;
}

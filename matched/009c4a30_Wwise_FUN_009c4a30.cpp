// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Clears +0x00 and +0x02 of the object and returns the object.
// NAME: Wwise_Obj_Clear_009c4a30
struct S {
    short f_0;
    short f_2;
    S* Wwise_FUN_009c4a30();
};

// FUNCTION: 009c4a30
S* S::Wwise_FUN_009c4a30()
{
    f_0 = 0;
    f_2 = 0;
    return this;
}

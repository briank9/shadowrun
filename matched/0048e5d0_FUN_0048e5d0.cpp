// STATUS: MATCH (automatch: template stores)
// NAME: ErrorList::ClearHeading
// DOES: [Debug] Clears the heading of a list of error texts.
struct S {
    char pad_0[0x14];
    short f_14;
    void FUN_0048e5d0();
};

// FUNCTION: 0048e5d0
void S::FUN_0048e5d0()
{
    f_14 = 0;
}

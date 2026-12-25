// STATUS: MATCH (unlisted_2712 batch: shifted and masked field)
// DOES: [Core] Returns the 12 bits from bit 15 on of the packed key in the object.
struct S {
    int v;                                   // +0x0
    int FUN_0052f490();
};

// FUNCTION: 0052f490
int S::FUN_0052f490()
{
    return (v >> 15) & 0xfff;
}

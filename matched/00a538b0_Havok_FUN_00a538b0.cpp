// STATUS: MATCH (scratch: unlisted_4585 from scratch)
// DOES: [Physics] Takes the 5-bit value of one edge out of the packed welding value of a triangle.
// NAME: TriangleWelding_GetEdge_00a538b0
// FUNCTION: 00a538b0
static __declspec(noinline) unsigned Havok_FUN_00a538b0(unsigned char a, unsigned short d)
{
    unsigned char* pa = &a; unsigned v = d; return (v >> (unsigned char)(*pa * 5)) & 0x1f;
}

unsigned Use_00a538b0(unsigned char a, unsigned short d)
{
    return Havok_FUN_00a538b0(a, d);
}

// STATUS: MATCH (from scratch, unlisted batch)
// DOES: [Containers] Returns the address of one entry of an array of 40-byte entries, whose pointer is at offset 4 of the object.
struct E40 { char d[40]; };
struct S { int f_0; E40* f_4; E40* FUN_0045fef0(int i); };

// FUNCTION: 0045fef0
E40* S::FUN_0045fef0(int i)
{
    return f_4 + i;
}

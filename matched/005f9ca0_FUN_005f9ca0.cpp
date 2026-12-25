// STATUS: MATCH (from scratch, unlisted batch)
// DOES: [Containers] Returns the address of one entry of an array of 36-byte entries, whose pointer is at offset 4 of the object.
struct E36 { char d[36]; };
struct S { int f_0; E36* f_4; E36* FUN_005f9ca0(int i); };

// FUNCTION: 005f9ca0
E36* S::FUN_005f9ca0(int i)
{
    return f_4 + i;
}

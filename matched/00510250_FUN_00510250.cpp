// STATUS: MATCH (from scratch, unlisted batch)
// DOES: [Containers] Returns the address of one entry of an array of 48-byte entries, whose pointer is at offset 4 of the object.
struct E48 { char d[48]; };
struct S { int f_0; E48* f_4; E48* FUN_00510250(int i); };

// FUNCTION: 00510250
E48* S::FUN_00510250(int i)
{
    return f_4 + i;
}

// STATUS: MATCH (automatch: template indexbig)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Containers] Returns the address of the entry with the given number (28 bytes each) in the list at +0x00 of the object.
// NAME: Array_At28
struct E { int b[7]; };
struct S {
    E* f_0;
    E* FUN_00b8f13a(int);
};

// FUNCTION: 00b8f13a
E* S::FUN_00b8f13a(int i)
{
    return &f_0[i];
}

// STATUS: MATCH (automatch: template indexbig)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Containers] Returns the address of the entry with the given number (12 bytes each) in the list at +0x00 of the object.
// NAME: Array_At12_00b82072
struct E { int b[3]; };
struct S {
    E* f_0;
    E* FUN_00b82072(int);
};

// FUNCTION: 00b82072
E* S::FUN_00b82072(int i)
{
    return &f_0[i];
}

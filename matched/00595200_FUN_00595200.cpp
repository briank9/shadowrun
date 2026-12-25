// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of one entry of an array of 208-byte entries, whose pointer is at offset 0x24 of the object.
struct E { int b[52]; };
struct S {
    char pad_0[0x24];
    E* f_24;
    E* FUN_00595200(int);
};

// FUNCTION: 00595200
E* S::FUN_00595200(int i)
{
    return &f_24[i];
}

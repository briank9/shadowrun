// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of one entry of an array of 136-byte entries, whose pointer is at offset 8 of the object.
struct E { int b[34]; };
struct S {
    char pad_0[0x8];
    E* f_8;
    E* FUN_00555c70(int);
};

// FUNCTION: 00555c70
E* S::FUN_00555c70(int i)
{
    return &f_8[i];
}

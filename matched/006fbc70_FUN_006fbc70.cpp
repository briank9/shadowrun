// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of one entry of an array of 240-byte entries, whose pointer is the first value of the object.
struct E { int b[60]; };
struct S {
    E* f_0;
    E* FUN_006fbc70(int);
};

// FUNCTION: 006fbc70
E* S::FUN_006fbc70(int i)
{
    return &f_0[i];
}

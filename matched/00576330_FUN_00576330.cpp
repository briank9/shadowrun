// STATUS: MATCH (unlisted batch unlisted_3556)
// DOES: [Containers] Returns the address of one entry of an array of 20-byte entries, whose pointer is the first value of the object.
struct E { int b[5]; };
struct S {
    E* f_0;
    E* FUN_00576330(int i);
};

// FUNCTION: 00576330
E* S::FUN_00576330(int i) { return &f_0[i]; }

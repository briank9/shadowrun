// STATUS: MATCH (unlisted batch unlisted_3543)
// DOES: [Containers] Returns the address of one entry of an array of 640-byte entries, whose pointer is the first value of the object.
struct E { int b[160]; };
struct S {
    E* f_0;
    E* FUN_00454240(int i);
};

// FUNCTION: 00454240
E* S::FUN_00454240(int i) { return &f_0[i]; }

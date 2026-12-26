// STATUS: MATCH (unlisted batch unlisted_3654)
// DOES: [Containers] Returns the address of the entry with the given number (20 bytes each) in the list at +0x00 of the object.
// NAME: Array_At20_00ac9c60
struct E { int b[5]; };
struct S {
    E* f_0;
    E* FUN_00ac9c60(int i);
};

// FUNCTION: 00ac9c60
E* S::FUN_00ac9c60(int i) { return &f_0[i]; }

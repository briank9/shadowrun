// STATUS: MATCH (automatch: template itadd)
// DOES: [Animation] Moves the value at +0x00 of the object on by the argument entries of 4 bytes and returns the object.
// NAME: Value_Advance_00bd5c50
struct S {
    int* f_0;
    S& FUN_00bd5c50(int);
};

// FUNCTION: 00bd5c50
S& S::FUN_00bd5c50(int n)
{
    f_0 += n;
    return *this;
}

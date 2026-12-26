// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of the entry with the given number (12 bytes each) in the list at +0x00 of the object.
// NAME: Array_At12_00b64580
struct E { int b[3]; };
struct S {
    E* f_0;
    E* Havok_FUN_00b64580(int);
};

// FUNCTION: 00b64580
E* S::Havok_FUN_00b64580(int i)
{
    return &f_0[i];
}

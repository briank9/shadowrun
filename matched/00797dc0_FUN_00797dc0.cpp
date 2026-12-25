// STATUS: MATCH
// DOES: [Containers] Returns the float of the chosen entry of an array of 4-byte entries, whose pointer is at offset 0x14 of the object.
struct S {
    char pad_0[0x14];
    float* f_14;
    float FUN_00797dc0(int i);
};
// FUNCTION: 00797dc0
float S::FUN_00797dc0(int i)
{
    return f_14[i];
}

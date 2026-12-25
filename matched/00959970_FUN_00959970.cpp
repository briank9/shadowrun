// STATUS: MATCH
// DOES: [Containers] Returns the 32-bit value of the chosen entry of an array of 4-byte entries, whose pointer is at offset 0x268 of the object.
// FUNCTION: 00959970
struct S {
    char pad_0[0x268];
    int* arr;
    int FUN_00959970(int i);
};
int S::FUN_00959970(int i)
{
    return arr[i];
}

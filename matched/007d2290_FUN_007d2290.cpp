// STATUS: MATCH
// DOES: [Containers] Returns the 32-bit value of the chosen entry of an array of 4-byte entries, whose pointer is at offset 0x158 of the object.
// FUNCTION: 007d2290
struct S {
    char pad_0[0x158];
    int* arr;
    int FUN_007d2290(int i);
};
int S::FUN_007d2290(int i)
{
    return arr[i];
}

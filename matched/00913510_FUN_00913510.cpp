// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of an array of 68-byte entries, whose pointer is at offset 4 of the object.
struct S {
    char pad_0[4];
    int* f_4;
    int* FUN_00913510(int i);
};

// FUNCTION: 00913510
int* S::FUN_00913510(int i)
{
    return f_4 + i * 17;
}

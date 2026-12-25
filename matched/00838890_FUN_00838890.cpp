// STATUS: MATCH (unlisted_3818-batch: returns f_204[idx])
// DOES: [Containers] Returns the 32-bit value of the chosen entry of an array of 4-byte entries, whose pointer is at offset 0x204 of the object.
struct S {
    char pad_0[0x204];
    int* f_204;
    int FUN_00838890(int idx);
};

// FUNCTION: 00838890
int S::FUN_00838890(int idx)
{
    int* a = f_204;
    return a[idx];
}

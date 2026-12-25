// STATUS: MATCH
// DOES: [Containers] Writes the address of one entry of an array of 8-byte entries, whose pointer is the first value of the object to the 32-bit value at offset 0 of the first argument.
struct S {
    int base;
    void FUN_00686200(int* out, int idx);
};

// FUNCTION: 00686200
void S::FUN_00686200(int* out, int idx)
{
    *out = base + idx * 8;
}

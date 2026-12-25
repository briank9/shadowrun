// STATUS: MATCH
// DOES: [Containers] Writes the address of one entry of an array of 16-byte entries, whose pointer is the first value of the object to the 32-bit value at offset 0 of the first argument.
struct S {
    int base;
    void FUN_008b71c0(int* out, int i);
};

// FUNCTION: 008b71c0
void S::FUN_008b71c0(int* out, int i)
{
    int* o = out ? out : out;
    *o = base + (i << 4);
}

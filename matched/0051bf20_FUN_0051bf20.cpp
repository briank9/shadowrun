// STATUS: MATCH
// DOES: [Containers] Writes the address of one entry of an array of 8-byte entries, whose pointer is the first value of the object to the 32-bit value at offset 0 of the first argument.
struct E8 {
    int a;
    int b;
};

struct S {
    E8* p_0;
    void FUN_0051bf20(E8** out, int k) const;
};

// FUNCTION: 0051bf20
void S::FUN_0051bf20(E8** out, int k) const
{
    *out = p_0 + k;
}

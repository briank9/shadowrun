// STATUS: MATCH
// DOES: [Weapons] Sets the byte at offset 0xac of the object to 1 and stores the given value at offset 0xb0 of the object.
struct S {
    char pad_0[0xac];
    unsigned char f_ac;
    char pad_ad[3];
    int f_b0;
    void FUN_008884e0(int v);
};

// FUNCTION: 008884e0
void S::FUN_008884e0(int v)
{
    f_ac = 1;
    f_b0 = v;
}

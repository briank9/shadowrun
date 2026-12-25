// STATUS: MATCH (unlisted_3587: copy int through pointer into field 0x174)
// DOES: [Core] Copies the first 32-bit value of the given record to offset 0x174 of the object.
struct S {
    char pad_0[0x174];
    int f_174;
    void FUN_006a49e0(const int* p);
};

// FUNCTION: 006a49e0
void S::FUN_006a49e0(const int* p)
{
    f_174 = *p;
}

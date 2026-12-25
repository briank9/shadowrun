// STATUS: MATCH (unlisted_3594: copy int through pointer into field 0x100)
// DOES: [Core] Copies the first 32-bit value of the given record to offset 0x100 of the object.
struct S {
    char pad_0[0x100];
    int f_100;
    void FUN_0077c730(const int* p);
};

// FUNCTION: 0077c730
void S::FUN_0077c730(const int* p)
{
    f_100 = *p;
}

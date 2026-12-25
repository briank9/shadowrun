// STATUS: MATCH (automatch: twin of 0062df10)
// DOES: [Loading] Sets the byte at offset 0x10 of the object to 1 and copies 8 bytes from the given record to the object; used by Havok_RegisterShape.
struct Pair {
    int v0;
    int v1;
    char pad_8[8];
    unsigned char flag_10;
    void FUN_0062def0(const Pair* src);
};
// FUNCTION: 0062def0
void Pair::FUN_0062def0(const Pair* src)
{
    flag_10 = 1;
    v0 = src->v0;
    v1 = src->v1;
}

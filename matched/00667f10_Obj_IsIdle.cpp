// STATUS: MATCH
// DOES: [Network] Returns whether nothing waits and no request runs: the count at offset 0x1d0 is zero and the flag at offset 4 is clear.
struct Obj {
    char pad_0[4];
    unsigned char b4;
    char pad_5[0x1d0 - 5];
    int f1d0;
    bool IsIdle();
};
// FUNCTION: 00667f10
bool Obj::IsIdle()
{
    if (f1d0 != 0 || b4 != 0) return false;
    return true;
}

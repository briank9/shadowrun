// STATUS: MATCH
// DOES: [Core] Returns the first value of the chosen 16-byte entry of the array at offset 0x340.
// FUNCTION: 009136e0
struct S {
    int FUN_009136e0(int i);
};
int S::FUN_009136e0(int i)
{
    return *(int*)((char*)this + (i + 0x34) * 16);
}

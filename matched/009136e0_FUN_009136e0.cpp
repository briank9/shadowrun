// STATUS: MATCH
// FUNCTION: 009136e0
struct S {
    int FUN_009136e0(int i);
};
int S::FUN_009136e0(int i)
{
    return *(int*)((char*)this + (i + 0x34) * 16);
}

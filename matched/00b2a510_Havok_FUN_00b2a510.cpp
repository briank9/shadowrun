// STATUS: MATCH (unlisted_4723: three-int store, thiscall with 3 stack args)
struct S {
    int a;
    int b;
    int c;
    void Havok_FUN_00b2a510(int x, int y, int z);
};

// FUNCTION: 00b2a510
void S::Havok_FUN_00b2a510(int x, int y, int z)
{
    a = x;
    b = y;
    c = z;
}

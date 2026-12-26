// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Text] Constructor of a text object from a number of characters.
// NAME: hkString_ctorN_00a50950
char* __cdecl Havok_Alloc50(int n);
void __cdecl Havok_Fill50(char* p, int a, int b);
struct Z { char* ptr; Z* Init(int p1, int p2); };

// FUNCTION: 00a50950
Z* Z::Init(int p1, int p2)
{
    char* q = Havok_Alloc50(p2) + 0xc;
    ptr = q;
    Havok_Fill50(q, p1, p2);
    ptr[p2] = 0;
    return this;
}

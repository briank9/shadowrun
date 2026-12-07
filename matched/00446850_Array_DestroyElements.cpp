// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
struct Rec44 { void CopyAssign(int src); };
// FUNCTION: 00446850
int __cdecl Array_DestroyElements(int first, int last, int dst)
{
    int d = dst;
    while (first != last) {
        last -= 0x2c;
        d -= 0x2c;
        ((Rec44*)d)->CopyAssign(last);
    }
    return d;
}

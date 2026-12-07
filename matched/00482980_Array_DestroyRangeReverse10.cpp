// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
struct Vec16 { void CopyAssign(int src); };
// FUNCTION: 00482980
int __cdecl Array_DestroyRangeReverse10(int first, int last, int dst)
{
    int d = dst;
    while (first != last) {
        last -= 0x10;
        d -= 0x10;
        ((Vec16*)d)->CopyAssign(last);
    }
    return d;
}

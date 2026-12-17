// STATUS: MATCH (automatch: twin of 00482980)
// FLAGS: /O2 /Gy /EHsc
struct Vec16 { void CopyAssign(int src); };
// FUNCTION: 004827a0
int __cdecl FUN_004827a0(int first, int last, int dst)
{
    int d = dst;
    while (first != last) {
        last -= 0x10;
        d -= 0x10;
        ((Vec16*)d)->CopyAssign(last);
    }
    return d;
}

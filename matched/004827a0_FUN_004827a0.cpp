// STATUS: MATCH (automatch: twin of 00482980)
// DOES: [Containers] Copies a range of 16-byte entries backwards, last to first, with a function for each entry (copies an array of 4-byte values into another one).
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

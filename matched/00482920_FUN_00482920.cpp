// STATUS: MATCH
// DOES: [Containers] Copies a range of 16-byte entries to another place with a function for each entry (copies an array of 4-byte values into another one).
// FLAGS: /O2 /Gy /EHsc
// Forward twin of 00482980: copies 0x10-byte elements from first..last to dst (CopyAssign on each), returns end dst.
struct Vec16 { void CopyAssign(int src); };
// FUNCTION: 00482920
int __cdecl FUN_00482920(int first, int last, int dst)
{
    int d = dst;
    while (first != last) {
        ((Vec16*)d)->CopyAssign(first);
        first += 0x10;
        d += 0x10;
    }
    return d;
}

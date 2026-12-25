// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// DOES: [Containers] Copies a range of 44-byte entries to another place with a function for each entry (copies a 44-byte record with two shared texts into another one).
struct Rec44 { void CopyAssign(int src); };
// FUNCTION: 004467c0
int __cdecl Array_CopyEntries2C(int first, int last, int dst)
{
    int d = dst;
    for (; first != last; first += 0x2c) {
        ((Rec44*)d)->CopyAssign(first);
        d += 0x2c;
    }
    return d;
}

// STATUS: MATCH (automatch: twin of 00446850)
// DOES: [Containers] Copies a range of 44-byte entries backwards, last to first, with a function for each entry (copies a 44-byte record with two shared texts into another one).
// FLAGS: /O2 /Gy /EHsc
struct Rec44 { void CopyAssign(int src); };
// FUNCTION: 004466b0
int __cdecl FUN_004466b0(int first, int last, int dst)
{
    int d = dst;
    while (first != last) {
        last -= 0x2c;
        d -= 0x2c;
        ((Rec44*)d)->CopyAssign(last);
    }
    return d;
}

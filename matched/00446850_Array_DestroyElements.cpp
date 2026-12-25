// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// DOES: [Containers] Copies a range of 44-byte entries backwards, last to first, with a function for each entry (copies a 44-byte record with two shared texts into another one).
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

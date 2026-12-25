// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// DOES: [Containers] Copies a range of 8-byte entries backwards, last to first, with a function for each entry (copies a pair of shared texts into another one).
struct Pair8 { void AssignRefcounted(int src); };
// FUNCTION: 0045dad0
int __cdecl Destroy_RangeBackward(int first, int last, int dst)
{
    int d = dst;
    while (first != last) {
        last -= 8;
        d -= 8;
        ((Pair8*)d)->AssignRefcounted(last);
    }
    return d;
}

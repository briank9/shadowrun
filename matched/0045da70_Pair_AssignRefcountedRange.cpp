// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// DOES: [Containers] Copies a range of 8-byte entries to another place with a function for each entry (copies a pair of shared texts into another one).
struct Pair8 { void AssignRefcounted(int src); };
// FUNCTION: 0045da70
int __cdecl Pair_AssignRefcountedRange(int first, int last, int dst)
{
    int d = dst;
    for (; first != last; first += 8) {
        ((Pair8*)d)->AssignRefcounted(first);
        d += 8;
    }
    return d;
}

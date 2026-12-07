// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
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

// STATUS: MATCH
struct Elem36 { int d[9]; void AssignRefcounted(int src); };
// FUNCTION: 005bb720
int __cdecl Range36_Assign(int first, int last, int dst)
{
    int d = dst;
    if (first != last) {
        do {
            ((Elem36*)d)->AssignRefcounted(first);
            first += 0x24;
            d += 0x24;
        } while (first != last);
    }
    return d;
}

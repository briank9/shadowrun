// STATUS: MATCH
// DOES: [Containers] Copies a range of 68-byte entries to another place with a function for each entry.
struct Elem68 { int d[17]; void AssignRefcounted(int src); };
// FUNCTION: 00915110
int __cdecl Range68_Assign(int first, int last, int dst)
{
    int d = dst;
    if (first != last) {
        do {
            ((Elem68*)d)->AssignRefcounted(first);
            first += 0x44;
            d += 0x44;
        } while (first != last);
    }
    return d;
}

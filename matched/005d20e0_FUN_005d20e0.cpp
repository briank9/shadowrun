// STATUS: MATCH
// DOES: [Containers] Copies a range of 32-byte entries to another place with a function for each entry (calls CopyFrom_8Dwords).
struct Elem32 { int d[8]; void AssignRefcounted(int src); };
// FUNCTION: 005d20e0
int __cdecl Range32_Assign(int first, int last, int dst)
{
    int d = dst;
    if (first != last) {
        do {
            ((Elem32*)d)->AssignRefcounted(first);
            first += 0x20;
            d += 0x20;
        } while (first != last);
    }
    return d;
}

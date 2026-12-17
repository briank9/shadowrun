// STATUS: MATCH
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

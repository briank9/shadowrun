// STATUS: MATCH
// DOES: [Containers] Copies a range of 52-byte entries to another place with a function for each entry (calls Record_AssignWithRefcountedStr).
struct Elem52 { int d[13]; void AssignRefcounted(int src); };
// FUNCTION: 008a5fc0
int __cdecl Range52_Assign(int first, int last, int dst)
{
    int d = dst;
    if (first != last) {
        do {
            ((Elem52*)d)->AssignRefcounted(first);
            first += 0x34;
            d += 0x34;
        } while (first != last);
    }
    return d;
}

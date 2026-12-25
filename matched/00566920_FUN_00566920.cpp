// STATUS: MATCH (automatch: twin of 006ac210)
// DOES: [Rendering] Finds a shader parameter by its number and, if it exists, reads or writes the value with a function of the entry; returns the entry.
struct Entry {
    void Insert(int a, int c);
};

Entry* __stdcall Table_FindEntryByKey(int a, int b);

// FUNCTION: 00566920
int __stdcall FUN_00566920(int a, int b, int c)
{
    Entry* e = Table_FindEntryByKey(a, b);
    if (e == 0) {
        return 0;
    }
    e->Insert(a, c);
    return (int)e;
}

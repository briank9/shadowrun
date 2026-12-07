// STATUS: MATCH
struct Entry {
    void Insert(int a, int c);
};

Entry* __stdcall Table_FindEntryByKey(int a, int b);

// FUNCTION: 006ac210
int __stdcall Obj_LookupAndInsert(int a, int b, int c)
{
    Entry* e = Table_FindEntryByKey(a, b);
    if (e == 0) {
        return 0;
    }
    e->Insert(a, c);
    return (int)e;
}

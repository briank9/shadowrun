// STATUS: MATCH
// NAME: ParameterScope::FindEntry
// DOES: [Rendering] Returns the entry with the given key from a group of shader parameters, or null.
struct Table {
    char pad_0[0x274];
    char* entries;
};
int __stdcall Lookup_IndexByShortId(Table* t, int key);
// FUNCTION: 00553f30
void* __stdcall Table_FindEntryByKey(Table* t, int key) {
    int idx = Lookup_IndexByShortId(t, key);
    if (idx != -1) return t->entries + idx * 8;
    return 0;
}

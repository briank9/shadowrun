// STATUS: MATCH (automatch: twin of 00553f30)
// DOES: [Rendering] Finds a shader parameter by its number and returns the address of its 8-byte entry, or null when it does not exist.
struct Table {
    char pad_0[0x274];
    char* entries;
};
int __stdcall Lookup_IndexByShortId(Table* t, int key);
// FUNCTION: 00554170
void* __stdcall FUN_00554170(Table* t, int key) {
    int idx = Lookup_IndexByShortId(t, key);
    if (idx != -1) return t->entries + idx * 8;
    return 0;
}

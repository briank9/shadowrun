// STATUS: MATCH (automatch: twin of 00553f30)
struct Table {
    char pad_0[0x274];
    char* entries;
};
int __stdcall Lookup_IndexByShortId(Table* t, int key);
// FUNCTION: 00554b70
void* __stdcall FUN_00554b70(Table* t, int key) {
    int idx = Lookup_IndexByShortId(t, key);
    if (idx != -1) return t->entries + idx * 8;
    return 0;
}

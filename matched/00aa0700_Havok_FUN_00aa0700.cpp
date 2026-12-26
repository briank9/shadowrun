// STATUS: MATCH
// DOES: [Containers] Finds an entry by its key and returns its value, or 0.
// NAME: Table_FindValueByKey_00aa0700
// static register-ABI lookup: linear scan of 8-byte {key,val} entries, returns val of the matching index or 0
// (the caller in this file gives the static function its register convention)
struct Ent { int key; int val; };
struct Tbl {
    Ent* data;
    int count;
};
// FUNCTION: 00aa0700
static __declspec(noinline) int Tbl_Find(Tbl* t, int key) {
    for (int i = 0; i < t->count; i++)
        if (t->data[i].key == key) return t->data[i].val;
    return 0;
}
int Use(Tbl* t, int k) { return Tbl_Find(t, k); }

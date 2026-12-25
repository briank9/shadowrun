// STATUS: MATCH
// DOES: [Core] Compares two records for sorting: by the number at offset 8 in steps of 20, then by the value at offset 4.
struct Record {
    int pad_0;
    int id;
    int key;
};

// FUNCTION: 004eab20
int __cdecl Cmp_RecordByKeyThenId(Record* a, Record* b)
{
    int d = (a->key - b->key) / 20;
    if (d == 0) {
        d = a->id - b->id;
    }
    return d;
}

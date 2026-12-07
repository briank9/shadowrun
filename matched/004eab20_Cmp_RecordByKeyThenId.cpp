// STATUS: MATCH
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

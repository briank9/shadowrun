// STATUS: MATCH
// DOES: [Data] Returns true when an entry with the two given keys exists in the table and its value is above 0.
struct Entry {
    float value;
    char pad[12];
    volatile int keyA, keyB;
    int tail[2];
};
struct Range { int pad; Entry* volatile first; Entry* volatile last; };
struct Table { void GetRange(Range*); };
struct Data { char pad[0x18]; Table table; };
struct Owner {
    char pad[0x340];
    Data* data;
    bool Lookup_FloatPairEntry(int, int);
};
// FUNCTION: 007785e0
bool Owner::Lookup_FloatPairEntry(int a, int b)
{
    Data* p = data;
    if (!p)
    return false;
    Range range;
    p->table.GetRange(&range);
    for (Entry* it = range.first, *last = range.last; it != last; ++it) {
        if (it->keyA == a && it->keyB == b && it->value > 0.0f)
        return true;
    }
    return false;
}

// STATUS: 46.5% (from twin 00778540)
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
    float Lookup_FloatPairEntry(int, int);
};

// FUNCTION: 007785e0
float Owner::Lookup_FloatPairEntry(int a, int b)
{
    Data* p = data;
    if (!p)
        return 0.0f;
    Range range;
    p->table.GetRange(&range);
    for (Entry* it = range.first, *last = range.last; it != last; ++it) {
        if (it->keyA == a && it->keyB == b)
            return it->value;
    }
    return 0.0f;
}

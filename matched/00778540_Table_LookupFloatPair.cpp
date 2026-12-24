// STATUS: MATCH
// DOES: [AI] Returns how much the AI likes a weapon or item according to its load-out preference, or 0.
// NAME: AI_GetLoadOutWeight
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
    float Table_LookupFloatPair(int, int);
};

// FUNCTION: 00778540
float Owner::Table_LookupFloatPair(int a, int b)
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

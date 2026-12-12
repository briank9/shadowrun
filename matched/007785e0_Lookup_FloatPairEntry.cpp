// STATUS: 26.8% iterator reload differs and comparisons fold memory operands, TSV misses success epilogue
struct Entry {
    float value;
    char pad[0xc];
    int first, second;
    char pad2[8];
};
struct Range { void* owner; Entry* begin; Entry* end; };
struct Table { Range GetRange(); };
struct Source { char pad[0x18]; Table table; };
struct Lookup {
    char pad[0x340];
    Source* source;
    bool HasFloatPair(int, int);
};

// FUNCTION: 007785e0
bool Lookup::HasFloatPair(int a, int b) {
    if (!source) return false;
    Range r = source->table.GetRange();
    for (; r.begin != r.end; ++r.begin)
        if (r.begin->first == a && r.begin->second == b && r.begin->value > 0.0f)
            return true;
    return false;
}

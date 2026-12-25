// STATUS: MATCH
// DOES: [Game modes] Returns the value at offset 0x48 of the entry with the given pair of numbers, or zero when there is none.
struct Key2 {
    int a;
    int b;
    Key2(const Key2& o) : a(o.a), b(o.b) {}
};
struct LookupNode {
    char pad_0[0x48];
    int f48;
};
struct LookupTable {
    LookupNode* Find(Key2 k);
    int GetField48(Key2* p);
};

// FUNCTION: 00755200
int LookupTable::GetField48(Key2* p) {
    LookupNode* n = Find(*p);
    if (n != 0) return n->f48;
    return 0;
}

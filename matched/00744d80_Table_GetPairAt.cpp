// STATUS: MATCH
// DOES: [Menus] Returns the pair of values at offset 0x10 of the chosen match type, or the shared pair for none, through the first argument.
// FUNCTION: 0x00744d80
struct Pair {
    int a;
    int b;
    Pair(int x, int y) : a(x), b(y) {}
};
extern Pair g_defaultPair;
struct Entry { char pad_0[0x10]; int f10; int f14; };
struct Table {
    char pad_0[0x94];
    Entry** m_slots;
    Pair GetPairAt(int idx, int unused);
};
Pair Table::GetPairAt(int idx, int unused) {
    if (m_slots[idx] != 0) {
        Entry* e = m_slots[idx];
        return Pair(e->f10, e->f14);
    }
    return g_defaultPair;
}

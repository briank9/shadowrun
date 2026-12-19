// FLAGS: /O2 /Gy
struct Pair { int a; int b; };
extern Pair g_default;
struct Entry { char pad_0[0x10]; Pair pair; };
struct Table {
    char pad_0[0x94];
    Entry** m_slots;
    Pair GetPairAt(int idx, int unused);
};
// FUNCTION: 00744d80
Pair Table::GetPairAt(int idx, int unused) {
    if (m_slots[idx] != 0)
        return m_slots[idx]->pair;
    return g_default;
}

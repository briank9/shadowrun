// STATUS: 50.8% register order in the non-null path (original keeps the entry in ecx, loads out ptr after the reads)
extern int g_01277b08;
extern int g_01277b0c;
struct Pair {
    int a;
    int b;
};
struct Entry {
    char pad_0[0x10];
    int f10;
    int f14;
};
struct Table {
    char pad_0[0x94];
    Entry** m_slots;
    void GetPairAt(Pair* out, int idx, int unused);
};
// FUNCTION: 00744d80
void Table::GetPairAt(Pair* out, int idx, int unused) {
    if (m_slots[idx] != 0) {
        Entry* e = m_slots[idx];
        int a = e->f10;
        int b = e->f14;
        out->b = b;
        out->a = a;
        return;
    }
    int a = g_01277b08;
    out->b = g_01277b0c;
    out->a = a;
}

// STATUS: MATCH
// NAME: Elemental::Light::ClearMask
// DOES: [Lights] Marks an entry of the list of masks of a light as empty.
// FUNCTION: 00548140
struct Entry8 {
    int a;
    int b;
};

struct Table {
    char pad_0[0x20c];
    Entry8* entries_20c;
    int count_210;
    void ResetEntry(int idx);
};

void Table::ResetEntry(int idx)
{
    if (idx < count_210) {
        entries_20c[idx].b = -1;
    }
}

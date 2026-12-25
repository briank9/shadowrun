// STATUS: MATCH
// NAME: Elemental::Snapshot::ResizeBuckets
// DOES: [Rendering] Changes the length of all drawing lists of a snapshot and keeps their entries.
// Container_ApplyToChildren: thiscall(p), ret 4. for each child i < count (+0x2e4), child = items[i] (+0x2e0): child->Apply(p) (thiscall on the child).
struct Child {
    void Apply(int p);
};

struct Container {
    int pad_0[0xb8];           // +0x000 .. +0x2df
    Child** items_2e0;          // +0x2e0
    int count_2e4;              // +0x2e4
    void ApplyToChildren(int p);
};

// FUNCTION: 00555b00
void Container::ApplyToChildren(int p) {
    int i = 0;
    if (count_2e4 > 0) {
        do {
            items_2e0[i]->Apply(p);
            i = i + 1;
        } while (i < count_2e4);
    }
}

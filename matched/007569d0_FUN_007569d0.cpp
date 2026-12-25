// STATUS: MATCH
// DOES: [Core] Clears the flag at offset 0x19 of all objects in the list between offsets 0x1ec and 0x1f0.
struct Item { char pad_0[0x19]; char flag; };
struct Owner {
    char pad_0[0x1ec];
    Item** begin;
    Item** end;
    void ClearFlags();
};

// FUNCTION: 007569d0
void Owner::ClearFlags() {
    Item** e = end;
    for (Item** p = begin; p != e; ++p) {
        Item* it = *p;
        it->flag = 0;
    }
}

// STATUS: MATCH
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

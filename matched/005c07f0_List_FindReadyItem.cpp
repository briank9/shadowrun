// STATUS: MATCH
// DOES: [AI] Tells whether the AI is fully aware of at least one character.
// NAME: gaia::MoverAI::IsFullyAwareOfAny
struct Item {
    char pad_0[0x148];
    char f148;
    char pad_149[0x46c - 0x149];
    int f46c;
    char pad_470[0x4b0 - 0x470];
    int f4b0;
};
struct List {
    char pad_0[0x22c];
    Item** begin;     // +0x22c
    Item** end;       // +0x230
    bool FindReadyItem();
};
// FUNCTION: 005c07f0
bool List::FindReadyItem() {
    Item** p = begin;
    while (p != end) {
        Item* it = *p;
        if (it->f148 == 0 && it->f46c != 6 && it->f4b0 == 4) return true;
        p = p + 1;
    }
    return false;
}

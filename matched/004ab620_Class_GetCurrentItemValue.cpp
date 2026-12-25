// STATUS: MATCH
// DOES: [Animation] Returns the animation of the slot that is chosen at the moment, or null.
// FUNCTION: 004ab620
struct ItemEntry {
    char pad_0[8];
    int value;
};

struct ItemList {
    char pad_0[0x1c];
    ItemEntry** items;
    char pad_20[4];
    int cursor;
    int GetCurrentItemValue();
};

int ItemList::GetCurrentItemValue() {
    if (cursor >= 0) {
        return items[cursor]->value;
    }
    return 0;
}

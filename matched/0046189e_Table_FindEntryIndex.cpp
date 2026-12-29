// OLD VERSION, kept for reference, do not work on it: this address is the middle of matched/00461880_Table_FindSlotIndex.cpp (159 bytes).
// STATUS: 8.7% function was split at 0046189e after the key check in 00461880, includes full entry
// DOES: [Data] Not a function of its own: a piece from the middle of the one at 00461880. Searches the entries of a table for a key in one of their four slots and returns the row and slot, or -1 and -1 when the key is 0 or not found.
// The start of this function, including the null test, is listed separately at 00461880.
struct Entry {
    int pad[5];
    int slots[4];
    int tail;
};
struct Position {
    int row, slot;
    Position(int i, int j) : row(i), slot(j) {}
};
struct Table {
    char pad[0x1c4];
    Entry* begin;
    Entry* end;
    int size() const { return begin ? end - begin : 0; }
    Position FindEntryIndex(int);
};

// FUNCTION: 0046189e
Position Table::FindEntryIndex(int key) {
    if (!key) return Position(-1, -1);
    for (int i = 0; i < size(); ++i) {
        for (int j = 0; j < 4; ++j)
            if (begin[i].slots[j] == key)
                return Position(i, j);
    }
    return Position(-1, -1);
}

// STATUS: MATCH
// DOES: [Data] Searches the entries of a table for a key in one of their four slots and returns the row and slot, or -1 and -1 when the key is 0 or not found.
// NOTE: Ghidra had split this function at 0046189e; the real size is 159 bytes.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
struct Entry { int pad[5]; int slots[4]; int tail; };
struct Position { int row, slot; Position(int i, int j) : row(i), slot(j) {} };
struct Table {
    char pad[0x1c0];
    std::vector<Entry> list;                            // first at +0x1c4, last at +0x1c8
    Position FindEntryIndex(int key);
};
// FUNCTION: 00461880
Position Table::FindEntryIndex(int key) {
    if (!key) return Position(-1, -1);
    for (int i = 0; i < (int)list.size(); ++i) {
        for (int j = 0; j < 4; ++j)
            if (list[i].slots[j] == key)
                return Position(i, j);
    }
    return Position(-1, -1);
}

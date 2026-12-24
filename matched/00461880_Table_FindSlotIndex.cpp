// STATUS: 18.9% as listed (30 bytes); 100% over the real 159 bytes, see NOTE
// NOTE: the function table cuts this function in two, 00461880 (30 bytes) and its tail 0046189e (129 bytes). Compared over the real size of
// 159 bytes this source is a 100% match; it becomes a MATCH once the row in src/Shadowrun_exe_functions.tsv says 159 and the row 0046189e is gone.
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

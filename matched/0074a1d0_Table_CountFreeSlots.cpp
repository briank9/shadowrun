// STATUS: MATCH
// DOES: [Containers] Counts the free places in the chosen row: its number of places is in the array at offset 4, the flags of the used ones (16 per row) are at offset 0x34f8c.
struct SlotTable {
    int pad_0;
    int counts[0x1000];
    int CountFreeSlots(int idx);
};
// FUNCTION: 0074a1d0
int SlotTable::CountFreeSlots(int idx) {
    int n = counts[idx];
    int c = 0;
    int i = 0;
    if (0 < n) {
        char* row = (char*)this + 0x34f8c + idx * 0x10;
        do {
            if (row[i] == 0) {
                c = c + 1;
            }
            i = i + 1;
        } while (i < n);
    }
    return c;
}

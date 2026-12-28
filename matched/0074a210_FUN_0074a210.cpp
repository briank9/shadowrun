// STATUS: MATCH
// DOES: [Network] Counts how many entries of one row (16 bytes per row) are marked, up to the length of the row.
// NAME: Table_CountMarked_0074a210
struct Tab74 {
    int pad0;
    int counts[0x34f88 / 4];
    unsigned char flags[0x100];
    int Count(int idx);
};

// FUNCTION: 0074a210
int Tab74::Count(int idx) {
    int count = counts[idx];
    int total = 0;
    int i = 0;
    if (count > 0) {
        const unsigned char* row = &flags[idx * 16];
        do {
            if (row[i] != 0)
                total++;
            ++i;
        } while (i < count);
    }
    return total;
}

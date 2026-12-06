// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Entry16 { int a, b, c, d; };
struct Table {
    Entry16* base;
    void StoreEntry16(int idx, const Entry16* src);
};

// FUNCTION: 00b9d4f6
void Table::StoreEntry16(int idx, const Entry16* src) {
    Entry16* p = (Entry16*)((char*)base + idx * 16);
    if (p != 0) {
        *p = *src;
    }
}

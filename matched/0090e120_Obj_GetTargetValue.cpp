// FUNCTION: 0090e120
struct Entry {
    unsigned char pad[0x24];
    int val;
    unsigned char pad2[0x8];
};
struct Page {
    int pad0;
    Entry* items;
    unsigned char pad1[0x28];
};
Page g_pages[16];
struct Obj {
    unsigned char pad0[0xc];
    unsigned char active;
    unsigned char pad1[0xa3];
    int pageIdx;
    int itemIdx;
    int GetVal();
};
int Obj::GetVal() {
    if (!active) return -1;
    int idx = itemIdx;
    if (idx == -1) return -1;
    return g_pages[pageIdx].items[idx].val;
}

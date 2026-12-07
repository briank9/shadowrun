// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
struct Table {
    char pad_0[0xc];
    char* base;
    int ReadSlotAtIndex(int* idx, int* out);
};
// FUNCTION: 0043d870
int Table::ReadSlotAtIndex(int* idx, int* out) {
    if (base != 0) {
        idx[1] = *(int*)(base + *idx * 0x418 + 0x414);
        *out = 1;
    }
    return 0;
}

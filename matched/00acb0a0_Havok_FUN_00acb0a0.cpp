// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Returns the number of the contact point that a position in the data belongs to, or -1.
// NAME: hkSimpleConstraintContactMgr_FindIndex_00acb0a0
struct Tbl {
    char pad0[0xc];
    unsigned char* bytes;
    int cnt;
    char pad14[0x14];
    int base;
};
struct Self {
    char pad0[0xc];
    int pos;
    char pad10[0xc];
    int hasTbl;
    Tbl* tbl;
    short Find();
};

// FUNCTION: 00acb0a0
short Self::Find()
{
    if (hasTbl == 0) return (short)-1;
    Tbl* t = tbl;
    int n = (pos - t->base - 0x30) >> 5;
    int i = t->cnt - 1;
    if (i >= 0) {
        unsigned char* arr = t->bytes;
        do {
            if (arr[i] == n) break;
            i = i - 1;
        } while (i >= 0);
    }
    return (short)i;
}

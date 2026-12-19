// FUNCTION: 0x00b76912
// NAME: FUN_00b76912
// STATUS: PARTIAL
// FLAGS: /O2 /Gy
typedef long HRESULT;
struct FlagObj {
    char pad[0x84];
    unsigned int flags;
};
struct Entry { int val; int unk; };
struct Table {
    int m0;
    unsigned int count;
    Entry* entries;
    int mc;
    FlagObj* flagObj;
};
struct ValHolder { int m0; int val; };

HRESULT __stdcall FUN_00b76912(unsigned int idx, Table* tbl, ValHolder* vh) {
    if (!tbl) return (HRESULT)0x80070057;
    if (idx >= tbl->count) return (HRESULT)0x8030000c;
    if (tbl->entries[idx].val != vh->val) {
        if (tbl->flagObj) tbl->flagObj->flags |= 1;
        tbl->entries[idx].val = vh->val;
    }
    return 0;
}

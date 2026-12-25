// STATUS: MATCH (automatch: twin of 00595210)
// DOES: [AI] Returns the address of a 64-byte record of a grid of the AI map; the kind of access (1, 3 or 4) chooses the second of two tables.
struct TblPair {
    int a;
    int b;
};

struct TblCtx {
    char pad_0[0x30];
    TblPair pairs[4];
    int GetRowAddrByType(int param_1, int param_2);
};

// FUNCTION: 005fd560
int TblCtx::GetRowAddrByType(int param_1, int param_2) {
    int idx;
    if (param_2 == 1 || param_2 == 4 || param_2 == 3) {
        idx = 1;
    } else {
        idx = 0;
    }
    return param_1 * 0x40 + pairs[idx].a;
}

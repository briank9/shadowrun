// STATUS: MATCH
// FUN_0070c530 (30 bytes): pop the next int from an inline array (count at +0x190, cursor at +0x194)
struct Q {
    int items[100];
    int count;
    int cur;
    int FUN_0070c530(void);
};

// FUNCTION: 0070c530
int Q::FUN_0070c530(void) {
    if (cur < count) {
        int r = items[cur];
        cur = cur + 1;
        return r;
    }
    return 0;
}

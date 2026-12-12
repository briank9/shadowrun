// STATUS: MATCH
extern volatile __int64 entries[4092];
extern volatile int head, tail;

// FUNCTION: 00489260
void FreeList_InitTable() {
    entries[0] = 0;
    head = 1;
    for (int i = 1; i < 0xFFB; ++i)
        entries[i] = i + 1;
    tail = 0xFFB;
    entries[0xFFB] = 0;
}

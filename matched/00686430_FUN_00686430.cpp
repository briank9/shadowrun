// STATUS: MATCH
// DOES: [Network] Copies a pair of user ids.
// NAME: PCNetwork::UserPair::UserPair_Copy
struct Key48 {
    int x;
    int y;
};
struct CopyStateObj {
    char pad_0[4];
    char f4;
    char pad_5[0x43];
    int f48;
    int f4c;
    int pad50;
    char f54;
    char pad55[0x98 - 0x55];
    int f98;
    int f9c;
    CopyStateObj* CopyStateFromSource(CopyStateObj* src);
};

// FUNCTION: 00686430
CopyStateObj* CopyStateObj::CopyStateFromSource(CopyStateObj* src) {
    const Key48* a = src ? (const Key48*)((const char*)src + 0x48) : 0;
    f48 = a->x;
    f4c = a->y;
    f4 = 0;
    const Key48* b = (const Key48*)((const char*)src + 0x50);
    b = b ? (const Key48*)((const char*)b + 0x48) : 0;
    f98 = b->x;
    f9c = b->y;
    f54 = 0;
    return this;
}

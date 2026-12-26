// STATUS: MATCH
// Wwise::Pool_ReleaseBuffer
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Empties a linked list and frees all its memory.
// NAME: AkList_Term_009ca0d0

extern "C" int Free(int poolId, void* p);

struct Pool {
    int pad[4];
    unsigned int maxCount;
    unsigned int count;
    void* buf;
    int poolId;

    void RemoveAll();
    int Term();
};

// FUNCTION: 009ca0d0
int Pool::Term() {
    if (maxCount > 0) {
        RemoveAll();
        if (buf) {
            Free(poolId, buf);
        }
        count = 0;
        maxCount = 0;
    }
    return 1;
}

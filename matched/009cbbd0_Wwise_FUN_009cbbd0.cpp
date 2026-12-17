// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009cbbd0
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Entry {
    float val;
    int pad[29];
};

extern Entry g_entries[8];

long SetInv(unsigned int idx, float f) {
    if (idx < 8 && f != 0.0f) {
        g_entries[idx].val = 1.0f / f;
        return 1;
    }
    return 0x1f;
}

// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Registers a set of collision functions for a pair of shape types.
// NAME: hkCollisionDispatcher_registerCollisionAgent
struct Entry {
    int a;
    int b;
    int c;
    int d;
    union { int e; struct { char e0; char flag; short e2; }; };
};

struct Collector {
    char pad_0[0x190];
    int count;
    char tab0[0x400];
    char tab1[0x400];
    Entry entries[0x40];
    char pad_c94[0xea0 - 0x994 - 0x40 * 0x14];
    char tab2[0x400];
    char tab3[0x400];
    char pad_16a0[0x1cf0 - 0x16a0];
    int v0;
    int v1;
    int v2;
    int v3;

    void FillAgentTable(void* table, int n, int x, int y, int x2, int y2, int v, int z);
    void AddEntries(const Entry* e, int x, int y);
};

// FUNCTION: 00a90fe0
void Collector::AddEntries(const Entry* e, int x, int y)
{
    entries[count] = *e;
    FillAgentTable(tab2, 1, x, y, x, y, v2, 0);
    FillAgentTable(tab0, count, x, y, x, y, v0, 0);
    if (e->flag) {
        FillAgentTable(tab3, 1, x, y, x, y, v3, 0);
        FillAgentTable(tab1, count, x, y, x, y, v1, 0);
    }
    count++;
}

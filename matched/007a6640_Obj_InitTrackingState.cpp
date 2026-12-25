// STATUS: MATCH
// NAME: LightRecord::ResetFree
// DOES: [Lights] Clears the record of one light and puts it into the chain of free records; the parameter is the number of the next free one.
struct LightChainLink {
    int prev, next;
    void Set(int p, int n) { prev = p; next = n; }
};
struct LightChainPair { int first, second; };
struct LightRecordSlot {
    int flags;                       // +0x00
    char pad_04[0x8c];
    int count;                       // +0x90
    LightChainLink link;             // +0x94
    char pad_9c[0xc];
    LightChainPair cells;            // +0xa8
    char pad_b0[0x18];
    int fc8;
    void ResetFree(int nextFree);
};

// FUNCTION: 007a6640
void LightRecordSlot::ResetFree(int nextFree)
{
    flags = 0;
    count = 0;
    link.Set(-1, nextFree);
    cells.first = -1;
    cells.second = -1;
    fc8 = 0;
}

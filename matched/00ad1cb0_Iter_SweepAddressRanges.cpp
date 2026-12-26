// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Changes the stored times of all agents in the blocks of an island after a jump in time.
// NAME: hkWorldAgentUtil_warpTimeOfIsland
struct RangeSet {
    char pad[0x5c];
    int lastBytes;
    unsigned char* volatile* pages;
    int count;
};
extern void processRecord(unsigned char*, float, float, int);

// FUNCTION: 00ad1cb0
void Iter_SweepAddressRanges(RangeSet* set, float a, float b, int mode) {
    int index = 0;
    while (index < set->count) {
        unsigned char* p = set->pages[index++];
        unsigned char* end;
        if (index == set->count)
            end = p + set->lastBytes;
        else
            end = p + 0x200;
        while (p < end) {
            processRecord(p, a, b, mode);
            p += p[3];
        }
    }
}

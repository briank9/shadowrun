// STATUS: MATCH
// Wwise::Arrays_BroadcastValueField
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Item {
    int pad[3];
    int val;
};

struct Entry {
    Item* items;
    int count;
};

struct Mgr {
    unsigned char pad0[0x68];
    int curVal;
    int pad1[2];
    Entry* entries;
    unsigned int numEntries;

    void Broadcast();
};

// FUNCTION: 009c6aa0
void Mgr::Broadcast() {
    for (unsigned int i = 0; i < numEntries; ++i) {
        if (entries[i].count > 0) {
            entries[i].items[entries[i].count - 1].val = curVal;
        }
    }
}

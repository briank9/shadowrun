// TARGET: 0x009a0cc0
// FUNCTION: 0x009a0cc0
// COMPILER: SP1
// FLAGS: /O2 /Gy
// NAME: Wwise::Event_BuildRecord

struct Entry {
    unsigned char pad00[0x50];
    int state; // 0x50
};
struct Node {
    Node* next;
    unsigned int id;
    Entry* entry;
};
struct RingMgr {
    unsigned char pad00[0x20];
    int enabled; // 0x20
};
static RingMgr* g_ring;
static int g_frameMs;
unsigned int* RingBuf_TryReserve(int bytes);

struct Table {
    unsigned char pad00[0x28];
    Node* buckets[31];

    void Event_BuildRecord();
};

void Table::Event_BuildRecord() {
    unsigned int b = 0;
    Node* n = buckets[0];
    int count = 0;
    while (!n && ++b < 31) {
        n = buckets[b];
    }
    while (n) {
        if (n->entry->state != -1) {
            count++;
        }
        n = n->next;
        while (!n && ++b < 31) {
            n = buckets[b];
        }
    }
    int size = count * 0x3c + 0xc;
    if (g_ring->enabled != 0) {
        unsigned int* out = RingBuf_TryReserve(size);
        if (out) {
            out[0] = 0x400000;
            out[1] = g_frameMs;
            out[2] = count;
        }
    }
}

// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Registers a set of the newer, stream based collision functions for a pair of shape types, also in the other order.
// NAME: hkCollisionDispatcher_registerAgent3
struct __declspec(align(16)) ContactData {
    int d[11];
    bool flag2c;
    bool flag2d;
    short pad_2e;
};

struct __declspec(align(16)) ContactEntry {
    ContactData data;
    int type;
};

struct AgentTable { int x; };

struct ContactRecorder {
    char pad_0[0xe94];
    int count;                       // 0xe94
    char pad_e98[0xea0 - 0xe98];
    AgentTable tbl1;                 // 0xea0
    char pad_ea4[0x12a0 - 0xea4];
    AgentTable tbl2;                 // 0x12a0
    char pad_12a4[0x16a0 - 0x12a4];
    ContactEntry entries[0x19];      // 0x16a0
    char pad_1ce0[0x1ce1 - 0x1ce0];
    bool dirty;                      // 0x1ce1
    char pad_1ce2[0x1cf8 - 0x1ce2];
    int key1;                        // 0x1cf8
    int key2;                        // 0x1cfc
    void Fill(AgentTable* t, int idx, int a, int b, int c, int d, int key, int z);   // 0xa904b0
    int Record(const ContactData* in, int a, int b);
};

// FUNCTION: 00a910c0
int ContactRecorder::Record(const ContactData* in, int a, int b)
{
    dirty = true;
    ContactEntry e;
    e.data = *in;
    e.type = 0;
    if (a != b && !in->flag2d) {
        e.type = 2;
        entries[count] = e;
        Fill(&tbl1, count, b, a, b, a, key1, 0);
        if (e.data.flag2c)
            Fill(&tbl2, count, b, a, b, a, key2, 0);
        count++;
        e.type = 1;
    }
    entries[count] = e;
    Fill(&tbl1, count, a, b, a, b, key1, 0);
    if (e.data.flag2c)
        Fill(&tbl2, count, a, b, a, b, key2, 0);
    return count++;
}

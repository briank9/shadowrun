// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009a7240
// STATUS: MATCH
// DOES: [Audio] Sends a report to the sound monitor (function Event_BuildRecord) if somebody listens to this kind of message (0x400000).
// NAME: Wwise::Monitor_SendIfWanted_009a7240

struct Obj1 {
    unsigned char pad[0xa8];
    unsigned int flags;
};

struct Obj2 {
    void Call();
};

extern Obj1* g_p1;
extern Obj2* g_p2;

void Wwise_FUN_009a7240() {
    if (g_p1->flags & 0x400000) {
        g_p2->Call();
    }
}

// STATUS: MATCH
// FUNCTION: 0x0098b5d0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Puts an order of type 16 with one value into the queue of the sound engine.

struct Msg {
    unsigned short f0;
    unsigned short code;
    int val;
    char pad[0x3c - 8];
};
struct Mgr {
    int Enqueue(void*, int);
};
extern Mgr* g_mgr;
int SendTagged(int val) {
    Msg m;
    m.code = 0x10;
    m.val = val;
    return g_mgr->Enqueue(&m, 8);
}

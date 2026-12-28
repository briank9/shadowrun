// STATUS: MATCH
// FUNCTION: 0x0098b600
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Puts an order of type 17 with one value into the queue of the sound engine.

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
int SendCode11(int val) {
    Msg m;
    m.code = 0x11;
    m.val = val;
    return g_mgr->Enqueue(&m, 8);
}

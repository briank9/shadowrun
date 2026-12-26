// STATUS: MATCH
// Wwise_FUN_009bfe70
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Connects a value of a layer with a game value through a curve and notes that this value is connected.
// NAME: Wwise::Layer_SubscribeRTPC

struct Obj;

struct Mgr {
    void Call(Obj* self, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8);
};

extern Mgr* g_mgr;

struct Obj {
    int pad[7];
    unsigned int mask;

    void Fn(int a1, int a2, int a3, int a4, int a5, int a6);
};

// FUNCTION: 009bfe70
void Obj::Fn(int a1, int a2, int a3, int a4, int a5, int a6) {
    mask |= (1 << a2);
    g_mgr->Call(this, a1, a2, a3, a4, a5, a6, 0, 3);
}

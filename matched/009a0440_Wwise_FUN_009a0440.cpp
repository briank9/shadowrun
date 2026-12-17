// STATUS: MATCH
// ADDRESS: 0x009a0440
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern "C" __declspec(dllimport) void __stdcall imp_fn(void*);

struct Sub {
    void push(void* a, int b);
};

struct Mgr {
    unsigned char pad0[0xc];
    void* hEvent;
    unsigned char pad10[0x54];
    Sub sub;
};

extern Mgr* g_mgr;

struct S_009a0440 {
    void* f0;
    int f4;
    void Wwise_FUN_009a0440();
};

// FUNCTION: 0x009a0440
void S_009a0440::Wwise_FUN_009a0440() {
    if (f0) {
        Mgr* m = g_mgr;
        m->sub.push(f0, f4);
        imp_fn(m->hEvent);
    }
}

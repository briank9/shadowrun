// STATUS: MATCH
// ADDRESS: 0x009da550
// FLAGS: /O2 /Gy /GS-
// DOES: [Audio] Destroys a self-filling file stream (blocking device).
// NAME: Wwise::AutoStreamBlocking_dtor

extern int g_vt0;
extern int g_vt1;
extern int g_vt2;

struct S_009da550 {
    void* vt0;
    int pad4;
    void* vt1;
    unsigned char padC[0x8c];
    void* vt2;
    void base_dtor();
    void Wwise_FUN_009da550();
};

// FUNCTION: 0x009da550
void S_009da550::Wwise_FUN_009da550() {
    vt0 = &g_vt0;
    vt1 = &g_vt1;
    vt2 = &g_vt2;
    base_dtor();
}

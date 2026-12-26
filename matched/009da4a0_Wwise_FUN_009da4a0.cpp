// STATUS: MATCH
// ADDRESS: 0x009da4a0
// FLAGS: /O2 /Gy /GS-
// DOES: [Audio] Destroys a file stream for single reads and writes (blocking device).
// NAME: Wwise::StdStreamBlocking_dtor

extern int g_vt0;
extern int g_vt1;
extern int g_vt2;

struct S_009da4a0 {
    void* vt0;
    int pad4;
    void* vt1;
    unsigned char padC[0x8c];
    void* vt2;
    void base_dtor();
    void Wwise_FUN_009da4a0();
};

// FUNCTION: 0x009da4a0
void S_009da4a0::Wwise_FUN_009da4a0() {
    vt0 = &g_vt0;
    vt1 = &g_vt1;
    vt2 = &g_vt2;
    base_dtor();
}

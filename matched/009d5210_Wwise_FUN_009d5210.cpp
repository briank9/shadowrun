// STATUS: MATCH
// ADDRESS: 0x009d5210
// FLAGS: /O2 /Gy /GS-

extern int g_vt0;
extern int g_vt1;
extern int g_vt2;

struct S_009d5210 {
    void* vt0;
    void* volatile vt1;
    int f8;
    void Wwise_FUN_009d5210();
};

// FUNCTION: 0x009d5210
void S_009d5210::Wwise_FUN_009d5210() {
    vt0 = &g_vt0;
    vt1 = &g_vt1;
    f8 = 0;
    vt1 = &g_vt2;
}

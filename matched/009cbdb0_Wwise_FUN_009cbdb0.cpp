// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Works out from the distance between a sound and a listener a share between 0 and 1; returns 0x1f for a listener number above 7.
// NAME: Wwise::Listeners_GetDistanceShare_009cbdb0
extern char g_wwise_tbl;
float Wwise_Helper1(const void* row, void* sub);
float Wwise_Helper2(int a, int b, int c, float d, float e);

struct WwiseObj {
    char pad[0x10];
    char sub10[0x24];
    int a34;
    int a38;
};

// FUNCTION: 009cbdb0
int Wwise_FUN_009cbdb0(unsigned int idx, WwiseObj* o, float* out) {
    if (idx >= 8)
        return 0x1f;
    unsigned int off = idx * 0x78;
    const char* row = (const char*)(off + (unsigned int)&g_wwise_tbl);
    float r = Wwise_Helper1(row, (char*)o + 0x10);
    *out = Wwise_Helper2(o->a34, 0, o->a38, 1.0f, r);
    return 1;
}

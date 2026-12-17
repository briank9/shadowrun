// STATUS: MATCH
// Wwise::Class_GetPlaybackRemainingSeconds
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern float g_rate;

struct Sub {
    unsigned char pad[0x78];
    __int64 total;
};

struct Obj {
    unsigned char pad0[0x60];
    __int64 pos;
    Sub* sub;
    unsigned char pad1[0xb4 - 0x6c];
    float dur;

    float GetRemaining();
};

// FUNCTION: 009db520
float Obj::GetRemaining() {
    float rem = dur - (float)(sub->total - pos) / g_rate;
    if (rem > 0.0f) return rem;
    return 0.0f;
}

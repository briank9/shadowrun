// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Audio] Changes a setting of the effect on this bus or on the main bus.
// NAME: Wwise::Bus_SetEffectParam_009b3f70
extern char* g_9b3f70;
int F1_9b3f70(int a, int b, int c);
int F2_9b3f70(int a, int b, int c, int d);
struct Snd9b3f70 {
    char p0[0xc];
    int m0c;
    int Init(int a1, int a2, int a3, int a4);
};

// FUNCTION: 009b3f70
int Snd9b3f70::Init(int a1, int a2, int a3, int a4) {
    if ((char*)this == g_9b3f70) return F1_9b3f70(a2, a3, a4);
    return F2_9b3f70(m0c, a2, a3, a4);
}

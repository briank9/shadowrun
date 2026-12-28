// STATUS: MATCH
// FUNCTION: 009cbbd0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stores the distance scale of a listener as its inverse; zero and listener numbers above 7 are refused.
// NAME: Wwise::Listeners_SetScalingFactor_009cbbd0

struct ListenerData {
    unsigned char pad0[0x58];
    float fScalingFactor;
    unsigned char pad5c[0x1c];
};

extern ListenerData g_aListeners[8];

int __cdecl SetListenerScalingFactor(unsigned int in_uIdx, float in_fFactor) {
    if (in_uIdx < 8 && in_fFactor != 0.0f) {
        g_aListeners[in_uIdx].fScalingFactor = 1.0f / in_fFactor;
        return 1;
    }
    return 0x1f;
}

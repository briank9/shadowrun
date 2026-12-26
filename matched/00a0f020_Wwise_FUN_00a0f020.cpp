// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// FUNCTION: 0x00a0f020
// STATUS: MATCH
// DOES: [Audio] Keeps a frequency between 20 and just below an upper limit (offset 0x2c).
// NAME: Wwise::ToneGenerator_ClampFrequency_00a0f020

struct Obj {
    unsigned char pad[0x2c];
    float maxVal;
    void Clamp(float* p) {
        if (*p < 20.0f) {
            *p = 20.0f;
        } else if (*p >= maxVal) {
            *p = maxVal - 1.0f;
        }
    }
};

void (Obj::*g_keep)(float*) = &Obj::Clamp;

// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// FUNCTION: 0x00a0f020
// STATUS: MATCH

struct Obj {
    unsigned char pad[0x2c];
    float maxVal;
    void Clamp(float* p) {
        if (*p < 0.5f) {
            *p = 0.5f;
        } else if (*p >= maxVal) {
            *p = maxVal - 0.1f;
        }
    }
};

void (Obj::*g_keep)(float*) = &Obj::Clamp;

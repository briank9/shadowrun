// STATUS: MATCH
// DOES: [Debug] Measures the frames per second once a second and sets a warning for five seconds when the number drops by more than the limit.
// NAME: FrameStats_Update
struct Clock { char pad_0[0x30]; double now; };
extern Clock* g_clock;               // 0x126deec
static int g_frameCount;             // 0x1942e20
static double g_lastFpsTime;         // 0x1942e28
int __cdecl Math_RoundFloatToInt(float f);

struct FrameStats {
    char pad_0[0x270];
    int fps;                         // +0x270
    int pad_274;
    double frameMs;                  // +0x278
    char pad_280[0x44];
    bool lowFps;                     // +0x2c4
    float threshold;                 // +0x2c8
    int lastFps;                     // +0x2cc
    float warnTime;                  // +0x2d0
    void Update();
};

// FUNCTION: 0070d540
void FrameStats::Update()
{
    double now = g_clock->now;
    double elapsed = now - g_lastFpsTime;
    if (elapsed > 1.0) {
        double cnt = g_frameCount;
        int f = Math_RoundFloatToInt((float)(cnt / elapsed));
        frameMs = elapsed / g_frameCount * 1000.0;
        fps = f;
        g_lastFpsTime = now;
        g_frameCount = 0;
        if (lastFps >= 0 && threshold != 0.0f && (float)(lastFps - f) > threshold && warnTime == 0.0f) {
            lowFps = true;
            warnTime = 5.0f;
        } else if (warnTime != 0.0f) {
            warnTime -= (float)elapsed;
            if (warnTime < 0.0f)
                warnTime = 0.0f;
        }
        lastFps = f;
    }
    g_frameCount++;
}

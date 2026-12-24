// STATUS: MATCH
// DOES: [Rendering] Sets all video settings to standard values that fit the monitor.
// NAME: VideoSettings::SetDefaults
#include <math.h>
#pragma intrinsic(fabs)
extern "C" __declspec(dllimport) int __stdcall GetSystemMetrics(int nIndex);
extern int g_0110128c;

struct Display {
    char pad_0[0x24];
    float scale;
    int mode;
    int width;
    int height;
    bool b34;
    char wide;
    bool b36;
    bool b37;
    bool b38;
    bool b39;
    bool b3a;
    char pad_3b;
    int f3c;
    int pad_40;
    bool b44;
    bool b45;
    int PickWindowHeight();
    int PickWidth() { if (GetSystemMetrics(0) >= 0x500) return 0x500; return 800; }
    int IsWide() {
        float w = (float)GetSystemMetrics(0);
        float h = (float)GetSystemMetrics(1);
        float r = w / h;
        float d = (float)(r - 1.600000023841858);
        if (fabsf(d) <= 0.10000000149011612)
            return 1;
        return 0;
    }
    void InitSettings();
};

// FUNCTION: 006f5380
void Display::InitSettings()
{
    scale = 1.0f;
    mode = 2;
    width = PickWidth();
    height = PickWindowHeight();
    b34 = true;
    b36 = true;
    b37 = true;
    b38 = g_0110128c == 0;
    b39 = g_0110128c == 0;
    b3a = true;
    f3c = 0;
    b45 = false;
    b44 = false;
    wide = IsWide();
}

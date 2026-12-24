// STATUS: MATCH
// DOES: [Rendering] Takes over the size of the window after a change of the picture and passes the quality settings on to the renderer.
// NAME: VideoSettings::OnDisplayChanged
#include <math.h>
#pragma intrinsic(fabs)
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)

extern int g_1279888;
extern int g_1279884;
extern int g_127988c;
extern char g_1279890;
extern int g_1279864;
extern int g_1279860;
extern int g_1279868;
extern bool g_127986c;
extern int g_110128c;
extern int g_1101278;
extern int g_193da74;
extern bool g_10fcebf;
extern bool g_193da71;

struct Display {
    char pad_0[0x2c];
    unsigned width;      // +0x2c
    unsigned height;     // +0x30
    bool p34;            // +0x34
    bool wide169;        // +0x35
    bool f36;            // +0x36
    bool f37;            // +0x37
    bool f38;            // +0x38
    bool f39;            // +0x39
    char pad_3a[2];
    int f3c;             // +0x3c
    bool d40;            // +0x40
    bool d41;            // +0x41
    bool d42;            // +0x42
    bool d43;            // +0x43
    void EnumerateModes();          // 0x6f71c0
    void UpdateRate(int);           // 0x6f5970
    void UpdateAspectFlags(unsigned w, unsigned h, bool p);
};

// FUNCTION: 006f7490
void Display::UpdateAspectFlags(unsigned w, unsigned h, bool p)
{
    height = h;
    width = w;
    p34 = p;
    EnumerateModes();
    UpdateRate(0);
    if (d40)
        f36 = g_1279888 <= 0;
    if (d41)
        f37 = g_1279884 <= 0;
    if (d42)
        f38 = g_127988c == 0;
    if (d43 || d42) {
        bool v;
        if (!g_1279890 && f38)
            v = true;
        else
            v = false;
        f39 = v;
    }
    d40 = false;
    d41 = false;
    d42 = false;
    d43 = false;
    g_1279864 = !f36;
    g_1279860 = !f37;
    g_1279868 = !f38;
    bool b;
    if (f39 && f38)
        b = false;
    else
        b = true;
    g_127986c = b;
    g_110128c = g_1279868;
    g_1101278 = b ? 0 : 8;
    float r = (float)width / (float)height;
    g_193da74 = f3c;
    if (r > 1.5f) {
        g_10fcebf = true;
        g_193da71 = (fabsf(r - (double)1.7777778f) <= (double)0.1f) && wide169;
        _ReadWriteBarrier();
    } else {
        g_10fcebf = false;
        g_193da71 = false;
    }
}

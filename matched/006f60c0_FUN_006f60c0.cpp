// STATUS: MATCH
// DOES: [Rendering] Saves the video settings, passes them on to the renderer and has the window changed when needed.
// NAME: VideoSettings::SaveAndApply
#include <math.h>
#pragma intrinsic(fabs)
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)

typedef unsigned short WORD;
typedef unsigned long DWORD;
typedef unsigned char BYTE;
struct HWND__; typedef HWND__* HWND;
extern "C" __declspec(dllimport) int __stdcall PostMessageA(HWND h, unsigned msg, unsigned wp, long lp);
#define MAKEWORD(a, b) ((WORD)(((BYTE)(a)) | ((WORD)((BYTE)(b))) << 8))
#define MAKELONG(a, b) ((long)(((WORD)(a)) | ((DWORD)((WORD)(b))) << 16))

extern int g_1279864;
extern int g_1279860;
extern int g_1279868;
extern bool g_127986c;
extern int g_110128c;
extern int g_1101278;
extern int g_193da74;
extern bool g_10fcebf;
extern bool g_10fcebe;
extern bool g_193da71;
extern bool g_193da70;
extern unsigned char g_10fcec0;
extern bool g_10fcebc;
extern HWND g_hwnd;      // 0x193da68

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
    unsigned char f3a;   // +0x3a
    char pad_3b;
    int f3c;             // +0x3c
    void UpdateRate(int);           // 0x6f5970
    void SaveToRegistry();          // 0x6f5f60
    void Apply();
};

// FUNCTION: 006f60c0
void Display::Apply()
{
    UpdateRate(0);
    SaveToRegistry();
    float r = (float)width / (float)height;
    bool wide;
    bool w169;
    if (r > 1.5f) {
        wide = true;
        w169 = (fabsf(r - (double)1.7777778f) <= (double)0.1f) && wide169;
    } else {
        wide = false;
        w169 = false;
    }
    int changed = 0;
    if (g_193da74 != f3c) changed = 1;
    if (g_193da71 != w169) changed = 1;
    if (g_10fcebf != wide) changed = 1;
    if (g_10fcebe != wide) changed = 1;
    if (g_193da70 != p34) changed = 1;
    if (g_10fcec0 != f3a) changed = 1;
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
    g_193da74 = f3c;
    g_10fcebf = wide;
    g_10fcebe = wide;
    g_193da71 = w169;
    g_10fcec0 = f3a;
    g_10fcebc = false;
    PostMessageA(g_hwnd, 0x8000, MAKELONG(changed, MAKEWORD(p34, wide)), MAKELONG(width, height));
}

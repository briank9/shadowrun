// STATUS: MATCH
// DOES: [Rendering] Changes the resolution or switches between window and full screen; takes the nearest mode the screen can show.
// NAME: PC::RasterizerPC9::SetDisplayMode
#include <stdlib.h>

struct DisplayMode {
    unsigned width, height, refresh;
    int format;
};
struct DeviceMode {
    char deviceName[32];
    char fields[0x78 - 32];
    unsigned displayFrequency;
    char tail[0x9c - 0x7c];
};
extern "C" __declspec(dllimport) int __stdcall EnumDisplaySettingsA(
    const char*, unsigned, DeviceMode*);

struct Direct3D {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual unsigned __stdcall GetAdapterModeCount(unsigned adapter, int format);
    virtual long __stdcall EnumAdapterModes(unsigned adapter, int format, unsigned i, DisplayMode*);
    virtual long __stdcall GetAdapterDisplayMode(unsigned adapter, DisplayMode*);
};
struct PresentParameters {
    unsigned width, height, format, backBufferCount;
    unsigned multiSample, quality, swapEffect;
    void* window;
    int windowed, autoDepth;
    unsigned depthFormat, flags, refresh, interval;
};
struct Device {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual long __stdcall Reset(PresentParameters*);
};
struct Rasterizer {
    int pad0;
    Device* device;
    char pad8[0x34 - 8];
    PresentParameters params;
};
extern Direct3D* g_direct3D;
extern Rasterizer* g_rasterizer;
extern int g_width, g_height;
extern bool g_fullscreen, g_vsync;

// FUNCTION: 00678540
bool Display_SetResolutionAndMode(int height, int width, bool fullscreen)
{
    g_fullscreen = fullscreen;
    int oldWidth = g_width;
    int oldHeight = g_height;
    unsigned refresh = fullscreen ? 60 : 0;
    if (oldHeight < 600) {
        oldWidth = 800;
        oldHeight = 600;
    }

    if (fullscreen) {
        DisplayMode mode;
        g_direct3D->GetAdapterDisplayMode(0, &mode);
        int format = mode.format;
        unsigned count = g_direct3D->GetAdapterModeCount(0, format);
        unsigned limit = 85;
        DeviceMode current;
        if (EnumDisplaySettingsA(0, -1, &current) && current.displayFrequency < limit)
            limit = current.displayFrequency;

        int requested = height * width;
        int best = 0x7fffffff;
        for (unsigned i = 0; i < count; ++i) {
            g_direct3D->EnumAdapterModes(0, format, i, &mode);
            int difference = abs(int(mode.width * mode.height) - requested);
            if (difference <= best) {
                best = difference;
                width = mode.width;
                height = mode.height;
                // A closer resolution can inherit the refresh selected by an earlier mode.
                if (mode.refresh > refresh && mode.refresh <= limit)
                    refresh = mode.refresh;
            }
        }
    }

    g_rasterizer->params.width = g_width = width;
    g_rasterizer->params.height = g_height = height;
    g_rasterizer->params.windowed = !fullscreen;
    g_rasterizer->params.refresh = refresh;
    g_rasterizer->params.backBufferCount = fullscreen ? 2 : 1;
    g_rasterizer->params.interval = g_vsync ? 1 : 0x80000000;
    bool success;
    if (g_rasterizer->device->Reset(&g_rasterizer->params) != 0) {
        g_rasterizer->params.width = g_width = oldWidth;
        g_rasterizer->params.height = g_height = oldHeight;
        g_rasterizer->params.windowed = 1;
        g_rasterizer->params.refresh = 0;
        success = false;
        g_rasterizer->device->Reset(&g_rasterizer->params);
    } else {
        success = true;
    }
    return success;
}

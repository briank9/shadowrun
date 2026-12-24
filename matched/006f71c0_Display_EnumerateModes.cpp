// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Makes the list of screen resolutions that the graphics card and monitor can show, sorted and without doubles.
// NAME: VideoSettings::ListResolutions
#define _SECURE_SCL 0
#include <vector>
#include <algorithm>
#include <string.h>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct Res { unsigned w, h; };
template<> inline void std::allocator<Res>::deallocate(Res* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
bool CmpRes(const Res& a, const Res& b);

struct WS {
    char* s;
    WS() : s(0) {}
    long* Rc() { return (long*)(s - 4); }
    ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(Rc(), DAT_011e86d8); } }
};

struct D3DMODE { unsigned Width, Height, RefreshRate; int Format; };
struct ID3D {
    virtual long __stdcall QI(); virtual unsigned long __stdcall AddRef(); virtual unsigned long __stdcall Release();
    virtual long __stdcall RegisterSoftwareDevice(void*); virtual unsigned __stdcall GetAdapterCount();
    virtual long __stdcall GetAdapterIdentifier(unsigned, unsigned long, void*);
    virtual unsigned __stdcall GetAdapterModeCount(unsigned adapter, int fmt);
    virtual long __stdcall EnumAdapterModes(unsigned adapter, int fmt, unsigned mode, D3DMODE* m);
    virtual long __stdcall GetAdapterDisplayMode(unsigned adapter, D3DMODE* m);
};
extern ID3D* g_d3d;

struct DEVMODEX { char dmDeviceName[32]; unsigned short dmSpecVersion, dmDriverVersion, dmSize, dmDriverExtra;
    unsigned long dmFields; int u[4]; short s[5]; char dmFormName[32]; unsigned short dmLogPixels;
    unsigned long dmBitsPerPel, dmPelsWidth, dmPelsHeight, dmDisplayFlags, dmDisplayFrequency;
    unsigned long r[8]; };
extern "C" __declspec(dllimport) int __stdcall EnumDisplaySettingsA(const char*, unsigned long, DEVMODEX*);

struct Display {
    bool ready;
    std::vector<Res> modes;
    std::vector<Res> fixed;
    void EnumerateModes();
};

// FUNCTION: 006f71c0
void Display::EnumerateModes()
{
    __declspec(align(8)) Res r;
    D3DMODE mode;
    g_d3d->GetAdapterDisplayMode(0, &mode);
    int format = mode.Format;
    WS unused;
    unsigned count = g_d3d->GetAdapterModeCount(0, format);
    DEVMODEX dm;
    unsigned maxRate = 0x55;
    memset(&dm, 0, sizeof(dm));
    dm.dmSize = sizeof(dm);
    if (EnumDisplaySettingsA(0, (unsigned long)-1, &dm) && dm.dmDisplayFrequency < 0x55)
        maxRate = dm.dmDisplayFrequency;
    std::vector<Res>& m = modes;
    m.clear();
    m.reserve(count);
    for (unsigned i = 0; i < count; i++) {
        g_d3d->EnumAdapterModes(0, format, i, &mode);
        if (mode.Height >= 600 && mode.RefreshRate <= maxRate) {
            bool found = false;
            std::vector<Res>::iterator e = m.end();
            for (std::vector<Res>::iterator it = m.begin(); it != e; ++it) {
                if (found) break;
                if (it->w == mode.Width && it->h == mode.Height) found = true;
            }
            if (!found) {
                r.w = mode.Width; r.h = mode.Height;
                m.push_back(r);
            }
        }
    }
    std::sort(m.begin(), m.end(), CmpRes);
    std::vector<Res>& fx = fixed;
    fx.clear();

    r.w = 0x320; r.h = 0x258; fx.push_back(r);
    r.w = 0x400; r.h = 0x300; fx.push_back(r);
    r.w = 0x480; r.h = 0x2d0; fx.push_back(r);
    r.w = 0x500; r.h = 0x2d0; fx.push_back(r);
    r.w = 0x640; r.h = 0x384; fx.push_back(r);
    r.w = 0x780; r.h = 0x438; fx.push_back(r);
    std::sort(fx.begin(), fx.end(), CmpRes);
    ready = true;
}

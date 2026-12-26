// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Sets the font engine of the menus, or the built-in one for null; only possible while no font is loaded.
// NAME: XuiSetFontRenderer
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct Device {
    virtual int Init(float rate);
    virtual void Release();
    virtual int GetCaps(unsigned int* caps);
};

extern int g_cs[6];
extern unsigned char g_flagA;
extern unsigned char g_flagB;
extern int g_busy;
extern Device* g_cur;
extern Device g_default;

// FUNCTION: 00ba84fb
int __stdcall Filter_SetCurrentDevice(Device* dev)
{
    if (g_busy != 0)
        return 0x8000ffff;
    unsigned int caps = 0;
    EnterCriticalSection(g_cs);
    if (dev == 0) {
        dev = &g_default;
        if (g_cur == &g_default) {
            LeaveCriticalSection(g_cs);
            return 0;
        }
    }
    int hr = dev->Init(96.0f);
    if (hr < 0) {
        LeaveCriticalSection(g_cs);
        return hr;
    }
    hr = dev->GetCaps(&caps);
    if (hr < 0) {
        dev->Release();
        LeaveCriticalSection(g_cs);
        return hr;
    }
    if (g_cur != 0)
        g_cur->Release();
    g_cur = dev;
    g_flagA = ~caps & 1;
    g_flagB = (caps >> 1) & 1;
    LeaveCriticalSection(g_cs);
    return 0;
}

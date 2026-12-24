// STATUS: MATCH
// DOES: [App] Handles the messages Windows sends to the game window: size, focus, keys, closing and devices.
// NAME: MainWindow_HandleMessage
struct RECT { long left, top, right, bottom; };
typedef void* HWND;
typedef void* HDC;
typedef void* HBRUSH;
extern "C" __declspec(dllimport) HDC __stdcall GetDC(HWND);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(HWND, RECT*);
extern "C" __declspec(dllimport) void* __stdcall GetStockObject(int);
extern "C" __declspec(dllimport) int __stdcall FillRect(HDC, const RECT*, HBRUSH);
extern "C" __declspec(dllimport) int __stdcall ReleaseDC(HWND, HDC);
extern "C" __declspec(dllimport) void __stdcall PostQuitMessage(int);
extern "C" __declspec(dllimport) int __stdcall RedrawWindow(HWND, const RECT*, void*, unsigned);

struct NetHook {
    char pad;
    bool enabled;   // +1
    bool Handle(HWND h, unsigned msg, unsigned wp, unsigned lp);  // 0x633000
};
extern NetHook g_netHook;   // 0x153b580
struct UiState { char pad[0x278]; bool blockInput; };
extern UiState* g_ui;        // 0x1279fd8
struct Device { virtual void f0(); virtual void OnDeviceChange(); };
extern Device* g_device;     // 0x1279680

void Viewport_UpdateClientRect(bool useArgs, int w, int h, bool fs, bool wide, int p);  // 0x403540
void Window_UpdateSizeAndPos();    // 0x403720
void App_RequestQuit();            // 0x711e70
void App_OnDeviceChange();         // 0x712ca0
int __stdcall Window_WndProc(HWND h, unsigned msg, unsigned wp, unsigned lp);  // 0x6729a0

extern bool g_ready;        // 0x10fcebc
extern bool g_focus;        // 0x10fcebd
extern bool g_wide;         // 0x10fcebf
extern bool g_active;       // 0x193da6c
extern bool g_minimized;    // 0x193da6d
extern bool g_maximized;    // 0x193da6e
extern bool g_sizing;       // 0x193da6f
extern bool g_fullscreen;   // 0x193da70
extern bool g_hitClient;    // 0x193da72
extern HWND g_hwnd;         // 0x193da68
extern unsigned g_deskW;    // 0x10f2ab4
extern unsigned g_deskH;    // 0x10f2ab8

// FUNCTION: 00403950
int __stdcall MainWindow_HandleMessage(HWND hwnd, unsigned msg, unsigned wp, unsigned lp)
{
    if (g_netHook.enabled && g_netHook.Handle(hwnd, msg, wp, lp))
        return 0;
    if (g_ui != 0 && g_ui->blockInput) {
        switch (msg) {
        case 0x100: case 0x101: case 0x102:
        case 0x200: case 0x201: case 0x202:
        case 0x204: case 0x205:
        case 0x207: case 0x208: case 0x20b: case 0x20c:
            return 0;
        }
    }
    switch (msg) {
    case 0xf:
        if (g_sizing) {
            HDC dc = GetDC(hwnd);
            RECT r;
            GetClientRect(hwnd, &r);
            FillRect(dc, &r, (HBRUSH)GetStockObject(4));
            ReleaseDC(hwnd, dc);
        }
        break;
    case 5:
        if (g_ready) {
            if (wp == 1) {
                g_minimized = true;
                g_maximized = false;
            } else {
                RECT r;
                GetClientRect(g_hwnd, &r);
                if (r.top != 0 || r.bottom != 0) {
                    if (wp == 2) {
                        g_minimized = false;
                        g_maximized = true;
                        Viewport_UpdateClientRect(0, 0, 0, 0, 0, 0);
                    } else if (wp == 0) {
                        if (g_maximized) {
                            g_maximized = false;
                            Viewport_UpdateClientRect(0, 0, 0, 0, 0, 0);
                        } else if (g_minimized) {
                            g_minimized = false;
                            Viewport_UpdateClientRect(0, 0, 0, 0, 0, 0);
                        } else if (!g_sizing) {
                            Viewport_UpdateClientRect(0, 0, 0, 0, 0, 0);
                        }
                    }
                }
            }
        }
        break;
    case 8:
        g_focus = false;
        break;
    case 7:
        g_focus = true;
        break;
    case 0x1c:
        if (wp == 1) {
            if (!g_active) g_active = true;
        } else if (wp == 0) {
            if (g_active) g_active = false;
        }
        break;
    case 2:
        PostQuitMessage(0);
        return 0;
    case 0x10:
        App_RequestQuit();
        return 0;
    case 0x7e:
        if (g_ready) Viewport_UpdateClientRect(0, 0, 0, 0, 0, 0);
        break;
    case 0x219:
        if (g_device != 0) g_device->OnDeviceChange();
        App_OnDeviceChange();
        break;
    case 0x112:
        if ((wp & 0xfff0) == 0xf100) return 0;
        if (g_fullscreen) {
            switch (wp) {
            case 0xf000: case 0xf010: case 0xf030: case 0xf100:
                return 0;
            }
        }
        break;
    case 0x104:
        if (wp == 0xd && (lp & 0x20000000) != 0) {
            Window_UpdateSizeAndPos();
            return 0;
        }
        break;
    case 0x231:
        g_sizing = true;
        break;
    case 0x8000: {
        unsigned w = (unsigned short)lp;
        unsigned h = (unsigned short)(lp >> 16);
        unsigned short hw = (unsigned short)(wp >> 16);
        bool fs = (unsigned char)hw != 0;
        bool wide = (unsigned char)(hw >> 8) != 0;
        if (w != g_deskW || h != g_deskH || fs != g_fullscreen || wide != g_wide || (unsigned short)wp != 0) {
            Viewport_UpdateClientRect(1, w, h, fs, wide, 1);
            RedrawWindow(0, 0, 0, 0x181);
        }
        g_ready = true;
        break;
    }
    case 0x281:
        lp = 0;
        break;
    case 0x232:
        if (g_ready) Viewport_UpdateClientRect(0, 0, 0, 0, 0, 0);
        g_sizing = false;
        break;
    }
    int r = Window_WndProc(hwnd, msg, wp, lp);
    if (msg == 0x84) g_hitClient = r == 1;
    return r;
}

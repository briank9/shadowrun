// STATUS: MATCH
// DOES: [App] Signs up the window class and creates the window of the game.
// NAME: Window_Create
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError();
extern "C" __declspec(dllimport) void* __stdcall GetStockObject(int i);
extern "C" __declspec(dllimport) void* __stdcall LoadIconA(void* inst, const char* name);
extern "C" __declspec(dllimport) void* __stdcall LoadCursorA(void* inst, const char* name);
extern "C" __declspec(dllimport) unsigned short __stdcall RegisterClassExA(const void* wc);
extern "C" __declspec(dllimport) int __stdcall AdjustWindowRect(void* r, unsigned long style, int menu);
extern "C" __declspec(dllimport) int __stdcall SystemParametersInfoA(unsigned a, unsigned b, void* p, unsigned c);
extern "C" __declspec(dllimport) void* __stdcall GetDesktopWindow();
extern "C" __declspec(dllimport) void* __stdcall CreateWindowExA(unsigned long ex, const char* cls, const char* name,
    unsigned long style, int x, int y, int w, int h, void* parent, void* menu, void* inst, void* param);
extern "C" __declspec(dllimport) int __stdcall ShowWindow(void* hwnd, int cmd);
void __stdcall Mem_FreeOrRelease(int p, void* heap) throw();
extern void* DAT_011e86d8;

struct WStr {
    int p;
    WStr() : p(0) {}
    WStr(const wchar_t* s);                // 0x467320
    long* Rc() const { return (long*)(p - 4); }
    static void Free(long* q) { Mem_FreeOrRelease((int)q, DAT_011e86d8); }
    ~WStr() {
        if (p != 0) {
            if (InterlockedDecrement(Rc()) == 0)
                Free(Rc());
        }
    }
};
WStr operator+(const WStr& a, const WStr& b);   // 0x455500
WStr Error_FormatSystemMessage(unsigned long code);

struct WNDCLASSEXA_ {
    unsigned cbSize;
    unsigned style;
    void* lpfnWndProc;
    int cbClsExtra;
    int cbWndExtra;
    void* hInstance;
    void* hIcon;
    void* hCursor;
    void* hbrBackground;
    const char* lpszMenuName;
    const char* lpszClassName;
    void* hIconSm;
};
struct RECT_ { int left, top, right, bottom; };

extern unsigned long g_windowStyle;     // 0x193da64
extern void* g_hwnd;                    // 0x193da68
extern int g_clientWidth;               // 0x10f2ab4
extern int g_clientHeight;              // 0x10f2ab8

// FUNCTION: 00672e90
void Window_RegisterClassEx(void* hInstance, const char* icon, void* wndProc, const char* className,
                            const char* windowName, unsigned long style, unsigned long exStyle,
                            int x, int y, bool fullscreen)
{
    void* brush = fullscreen ? (void*)6 : GetStockObject(4);
    WNDCLASSEXA_ wc;
    wc.cbSize = 0x30;
    wc.style = 0x40;
    wc.lpfnWndProc = wndProc;
    wc.cbClsExtra = 0;
    wc.cbWndExtra = 0;
    wc.hInstance = hInstance;
    wc.hIcon = LoadIconA(hInstance, icon);
    wc.hCursor = LoadCursorA(0, (const char*)0x7f00);
    wc.hbrBackground = brush;
    wc.lpszMenuName = 0;
    wc.lpszClassName = className;
    wc.hIconSm = 0;
    if (!RegisterClassExA(&wc)) {
        WStr err = Error_FormatSystemMessage(GetLastError());
        WStr msg = L"RegisterClassEx Failure: " + err;
    }
    g_windowStyle = style;
    int w = 400;
    int h = 225;
    if (!fullscreen) {
        RECT_ r = { 0, 0, g_clientWidth, g_clientHeight };

        AdjustWindowRect(&r, style, 0);
        w = r.right - r.left;
        h = r.bottom - r.top;
    }
    RECT_ wa;
    SystemParametersInfoA(0x30, 0, &wa, 0);
    int px, py;
    if (x == -1) {
        px = wa.left + 16;
        py = wa.top + 13;
    } else {
        px = x;
        py = y;
    }
    void* parent = GetDesktopWindow();
    g_hwnd = CreateWindowExA(exStyle, className, windowName, style, px, py, w, h, parent, 0, hInstance, 0);
    if (!g_hwnd) {
        WStr err = Error_FormatSystemMessage(GetLastError());
        WStr msg = L"CreateWindowEx Failure: " + err;
    }
    if (fullscreen)
        ShowWindow(g_hwnd, 0);
}

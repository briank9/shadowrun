// STATUS: MATCH
// DOES: [Input] Shows or hides the mouse pointer when Windows asks, and keeps it in the middle of the window while playing.
// NAME: Cursor_Update
struct RECT_ { long left, top, right, bottom; };
struct PT_ { long x, y; };
struct CRITSEC_ { int d[6]; };
typedef void* HWND_;
extern "C" {
__declspec(dllimport) HWND_ __stdcall GetForegroundWindow();
__declspec(dllimport) int __stdcall TryEnterCriticalSection(CRITSEC_* cs);
__declspec(dllimport) void __stdcall LeaveCriticalSection(CRITSEC_* cs);
__declspec(dllimport) void* __stdcall LoadCursorA(void* inst, const char* name);
__declspec(dllimport) void* __stdcall SetCursor(void* c);
__declspec(dllimport) int __stdcall GetWindowRect(HWND_ h, RECT_* r);
__declspec(dllimport) int __stdcall SetCursorPos(int x, int y);
}

struct InputState {
    CRITSEC_ cs;        // +0x00
    int pad_18;
    HWND_ hwnd;         // +0x1c
    int pad_20;
    short pad_24;
    char active;        // +0x26
    char center;        // +0x27
    int pad_28[4];
    volatile int cursorShow;
};
extern InputState g_input;      // 0x193da4c
struct UiState { char pad[0x278]; char modal; };
extern UiState* g_uiState;      // 0x1279fd8

static inline bool Vis(int s) { if (s < 0) return false; return true; }
static inline bool Vis2(int s) { return s >= 0; }
static inline void ApplyCursor(const volatile int& show)
{
    if (!(show < 0)) SetCursor(LoadCursorA(0, (const char*)0x7f00)); else SetCursor(0);
}

// FUNCTION: 00672140
bool Input_UpdateCursorClip(char noCenter)
{
    if (GetForegroundWindow() != g_input.hwnd)
        return false;
    if (!g_input.active)
        return false;
    if (TryEnterCriticalSection(&g_input.cs)) {
        ApplyCursor(g_input.cursorShow);
        bool modal = false;
        UiState* u = g_uiState;
        if (u != 0 && u->modal != 0)
            modal = true;
        if (g_input.center && !noCenter && !modal) {
            PT_ p;
            RECT_ r;
            GetWindowRect(g_input.hwnd, &r);
            p.x = (r.right - r.left) / 2 + r.left;
            p.y = (r.bottom - r.top) / 2 + r.top;
            SetCursorPos(p.x, p.y);
        }
        LeaveCriticalSection(&g_input.cs);
    }
    return true;
}

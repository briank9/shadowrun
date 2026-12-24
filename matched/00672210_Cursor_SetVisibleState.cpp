// STATUS: MATCH
// DOES: [Input] Shows or hides the mouse pointer.
// NAME: Cursor_SetVisible
#include <windows.h>

struct CursorState {
    CRITICAL_SECTION cs;     // 0x193da4c
    int pad_18;
    HWND hwnd;               // +0x1c
    char pad_20[0x27 - 0x20];
    bool centered;           // +0x27
    char pad_28[0x38 - 0x28];
    volatile int visible;    // +0x38
};
extern CursorState g_cursor;

struct Display { char pad_0[0x48]; bool fullscreen; };
extern Display* g_display;   // 0x1279680

// FUNCTION: 00672210
void Cursor_SetVisibleState(int state)
{
    EnterCriticalSection(&g_cursor.cs);
    if (g_cursor.visible == state) {
        LeaveCriticalSection(&g_cursor.cs);
        return;
    }
    g_cursor.visible = state;
    if (g_cursor.visible >= 0) {
        g_cursor.centered = false;
        SetCursor(LoadCursorA(0, IDC_ARROW));
        POINT pt;
        GetCursorPos(&pt);
        SetCursorPos(pt.x, pt.y);
    }
    if (g_cursor.visible < 0) {
        SetCursor(0);
        if (g_display && g_display->fullscreen) {
            RECT rc;
            GetWindowRect(g_cursor.hwnd, &rc);
            POINT c;
            c.x = (rc.right - rc.left) / 2 + rc.left;
            c.y = (rc.bottom - rc.top) / 2 + rc.top;
            SetCursorPos(c.x, c.y);
            g_cursor.centered = true;
            LeaveCriticalSection(&g_cursor.cs);
            return;
        }
        POINT pt;
        GetCursorPos(&pt);
        SetCursorPos(pt.x, pt.y);
    }
    LeaveCriticalSection(&g_cursor.cs);
}

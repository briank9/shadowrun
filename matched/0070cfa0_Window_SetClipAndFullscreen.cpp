// STATUS: MATCH
// DOES: [Rendering] Changes the display mode: switches between window and full screen and to a new size, resets the graphics device when something changed, and keeps the screen saver away in full screen.
// NAME: Display_SetMode
#include <windows.h>

struct CursorClip {
    void Clip();
    void Clip(int width, int height);
};
extern CursorClip* g_cursor;
extern HWND g_window;
extern bool g_disabled;
extern bool g_suppressFocus;
extern bool g_fullscreen;
extern bool g_active;
extern bool g_optionA;
extern bool g_optionB;
extern int g_width, g_height;
bool Global_IsNotSet();
void Window_ComputeOuterRect(int width, int height, int& outerWidth, int& outerHeight);

struct Session {
    char pad[0x22c];
    volatile int pending;
    void FlushOnce();
    void ApplyPendingState(int type, int width, int height, bool fullscreen);
    void SetClipAndFullscreen(int x, int y, int width, int height,
                              bool fullscreen, bool optionA, bool optionB, bool force);
};

// FUNCTION: 0070cfa0
void Session::SetClipAndFullscreen(int x, int y, int width, int height,
                                   bool fullscreen, bool optionA, bool optionB, bool force)
{
    if (g_disabled || pending == 1 || !Global_IsNotSet())
        return;

    CursorClip* cursor = g_cursor;
    bool active = g_active;
    g_active = false;
    HWND window = g_window;
    bool wasFullscreen = g_fullscreen;
    cursor->Clip();
    const UINT reset = SWP_FRAMECHANGED | SWP_NOSIZE | SWP_NOMOVE | SWP_NOZORDER;
    if (fullscreen) {
        SetWindowLongA(window, GWL_STYLE, WS_POPUP);
        SetWindowPos(window, 0, 0, 0, 0, 0, reset);
        ShowWindow(window, SW_HIDE);
    } else {
        SetWindowLongA(window, GWL_STYLE, WS_POPUP | WS_CAPTION | WS_SYSMENU |
                       WS_MINIMIZEBOX | WS_THICKFRAME);
        SetWindowPos(window, 0, 0, 0, 0, 0, reset);
    }

    if (force || width != g_width || height != g_height || fullscreen != g_fullscreen ||
        optionA != g_optionA || optionB != g_optionB) {
        g_optionA = optionA;
        g_optionB = optionB;
        FlushOnce();
        ApplyPendingState(1, width, height, fullscreen);
        width = g_width;
        height = g_height;
    }

    cursor->Clip(width, height);
    if (g_fullscreen) {
        SetWindowPos(window, HWND_TOPMOST, 0, 0, width, height, 0);
    } else if (wasFullscreen) {
        int outerWidth, outerHeight;
        Window_ComputeOuterRect(width, height, outerWidth, outerHeight);
        SetWindowPos(window, HWND_NOTOPMOST, x, y, outerWidth, outerHeight, SWP_FRAMECHANGED);
    } else {
        int outerWidth, outerHeight;
        Window_ComputeOuterRect(width, height, outerWidth, outerHeight);
        SetWindowPos(window, 0, 0, 0, outerWidth, outerHeight,
                     SWP_NOMOVE | SWP_NOZORDER | SWP_NOACTIVATE);
        if (x != -1 && y != -1)
            SetWindowPos(window, 0, x, y, 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
    }

    if (!g_suppressFocus) {
        SetFocus(window);
        if (!IsWindowVisible(window))
            ShowWindow(window, SW_SHOW);
    }
    if (g_fullscreen)
        SetThreadExecutionState(ES_CONTINUOUS | ES_DISPLAY_REQUIRED);
    else
        SetThreadExecutionState(ES_CONTINUOUS);
    g_active = active;
}

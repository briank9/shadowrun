// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Handles the Windows messages for typing with an input method while an edit field has the focus, and finishes the composed text when the window loses the focus.
// NAME: XuiMultilineEdit_WindowMessage
typedef void* HWND;
extern "C" __declspec(dllimport) long __stdcall DefWindowProcW(HWND, unsigned, unsigned, long);
int __stdcall Node_FindAncestorValue(int h);

struct Window {
    int h;
    char pad[0x100];
    int f104;
    void ReleaseCachedChild();
    void RegisterHandleNotify();
    void GetLayoutLocaleName(HWND w);
    void OnMsg10d(HWND w, unsigned m, unsigned wp, long lp);
    void OnMsg10f(HWND w, unsigned m, unsigned wp, long lp);
    void OnMsg282(HWND w, unsigned m, unsigned wp, long lp);
    long HandleMessage(HWND w, unsigned m, unsigned wp, long lp);
};

// FUNCTION: 00b9f543
long Window::HandleMessage(HWND w, unsigned m, unsigned wp, long lp)
{
    f104 = Node_FindAncestorValue(h);
    switch (m) {
    case 0x10d:
        OnMsg10d(w, 0x10d, wp, lp);
        break;
    case 0x86:
        if (wp == 0)
            RegisterHandleNotify();
        return 1;
    case 0x51:
        DefWindowProcW(w, 0x51, wp, lp);
        GetLayoutLocaleName(w);
        break;
    case 6:
        if (wp == 0)
            RegisterHandleNotify();
        break;
    case 0x10e:
        ReleaseCachedChild();
        break;
    case 0x286:
        return 0;
    case 0x282:
        OnMsg282(w, 0x282, wp, lp);
        break;
    case 0x281:
        return DefWindowProcW(w, 0x281, wp, 0);
    case 0x10f:
        OnMsg10f(w, 0x10f, wp, lp);
        break;
    }
    return 0;
}

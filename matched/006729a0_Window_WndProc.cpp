// STATUS: MATCH
// DOES: [App] Handles the window messages for pointer and input before Windows gets them.
// NAME: Window_HandleInputAndCursor
typedef long (__stdcall *WndProcFn)(void*, unsigned, unsigned, long);
struct WndHook { WndProcFn fn; volatile int priority; };
extern WndHook g_wndHook;
extern int g_inputEnabled;
char __cdecl Input_UpdateCursorClip(int);
int __stdcall Wnd_HandleInputMessage(unsigned, unsigned, long);
extern "C" __declspec(dllimport) long __stdcall DefWindowProcA(void*, unsigned, unsigned, long);

// FUNCTION: 006729a0
long __stdcall Window_WndProc(void* hwnd, unsigned msg, unsigned wp, long lp) {
  if (msg == 0x20) {
    if (g_wndHook.fn == 0 || g_wndHook.priority < 0) {
      if (Input_UpdateCursorClip(1))
        return 1;
    }
  }
  if (g_wndHook.fn != 0)
    return g_wndHook.fn(hwnd, msg, wp, lp);
  if (g_inputEnabled != 0) {
    int r = Wnd_HandleInputMessage(msg, wp, lp);
    if (r != 0)
      return r;
  }
  return DefWindowProcA(hwnd, msg, wp, lp);
}

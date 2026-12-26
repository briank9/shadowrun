// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Window function for the text input: passes the message on to the edit field that has the focus.
// NAME: XuiEdit_ImeWndProc
typedef void *HWND;
extern "C" __declspec(dllimport) long __stdcall DefWindowProcW(HWND, unsigned, unsigned, long);
struct Window {
  long HandleMessage(HWND, unsigned, unsigned, long);
};
unsigned __stdcall GetCurrentWindow();
unsigned __stdcall Input_ReadSlotValue(int slot);
unsigned __stdcall FindHandle(unsigned id, unsigned type);
void __stdcall Resource_GetByHandle(unsigned h, Window **out);
extern unsigned g_windowType;

// FUNCTION: 00b85bb2
long __stdcall Window_WndProc(HWND hwnd, unsigned msg, unsigned wp, long lp) {
  unsigned id = GetCurrentWindow();
  if (!id)
    id = Input_ReadSlotValue(0);
  if (!id) {
    if (msg == 0x281)
      return DefWindowProcW(hwnd, msg, wp, 0);
    return 0;
  }
  unsigned h = FindHandle(id, g_windowType);
  if (!h)
    return 0;
  Window *window;
  Resource_GetByHandle(h, &window);
  return window->HandleMessage(hwnd, msg, wp, lp);
}

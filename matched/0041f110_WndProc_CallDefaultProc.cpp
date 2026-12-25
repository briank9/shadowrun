// STATUS: MATCH
// DOES: [Menus] Gives a window message to the menus and then to the default handler of Windows.
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) long __stdcall DefWindowProcA(void* hwnd, unsigned int msg, unsigned int wp, long lp);
int __stdcall HandleWindowInputMessage_0041bf70(void* hwnd, unsigned int msg, unsigned int wp, long lp, long* outlp, int extra);

// FUNCTION: 0041f110
void __stdcall WndProc_CallDefaultProc(void* p1, unsigned int p2, unsigned int p3, long p4) {
  long lParam = p4 ? p4 : p4;
  HandleWindowInputMessage_0041bf70(p1, p2, p3, lParam, &p4, 0);
  DefWindowProcA(p1, p2, p3, lParam);
}

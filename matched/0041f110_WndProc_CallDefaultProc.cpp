// STATUS: 34.5% original keeps copy in esi and loads the call args from registers; ours reloads p4 to eax first
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) long __stdcall DefWindowProcA(void* hwnd, unsigned int msg, unsigned int wp, long lp);
int __stdcall HandleWindowInputMessage_0041bf70(void* hwnd, unsigned int msg, unsigned int wp, long lp, long* outlp, int extra);

// FUNCTION: 0041f110
void __stdcall WndProc_CallDefaultProc(void* p1, unsigned int p2, unsigned int p3, long p4) {
  long lParam = p4;
  HandleWindowInputMessage_0041bf70(p1, p2, p3, p4, &p4, 0);
  DefWindowProcA(p1, p2, p3, lParam);
}

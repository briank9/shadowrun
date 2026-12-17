// STATUS: 56.7% hkCallee5 args: orig loads a1 into eax after pushing a3 (we load it early into edx)
// FUNCTION: 00b1bc90
extern "C" const char g_hk_b1b360[];
void* __stdcall hkCallee5(int a, int b, int c, const void* d, int e);
void __stdcall hkWrap3(int a1, int a2, int a3) { hkCallee5(a1 ? a1 : a1, a2, a3, g_hk_b1b360, 0); }

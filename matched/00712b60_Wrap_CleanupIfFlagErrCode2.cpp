// STATUS: 66.7% original computes the constant 4 into eax after the if and pushes it twice (mov eax,4; push eax ...); ours pushes immediates; the ecx object address as a global also differs
struct GameSearch { void Stop(); };
extern char g_gameSearchFlag;                          // DAT_011019d8
extern GameSearch g_gameSearchObj;                     // same address as the flag (0x011019d8)
void __cdecl Bad_alloc_ctor4(int a, int b, int c, int d);

// FUNCTION: 00712b60
void __cdecl Wrap_CleanupIfFlagErrCode2() {
  if (g_gameSearchFlag != 0) {
    g_gameSearchObj.Stop();
  }
  Bad_alloc_ctor4(4, 2, 0, 4);
}

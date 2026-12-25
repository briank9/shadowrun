// STATUS: MATCH
// DOES: [Rendering] Limits a number to the global value at 0x10f2dcc; returns that value itself while the switch at 0x1279a6e is on.
extern char g_flag545860;
extern int g_val545860;

// FUNCTION: 00545860
int __cdecl Min545860(int a) {
  if (g_flag545860) return g_val545860;
  return g_val545860 < a ? g_val545860 : a;
}

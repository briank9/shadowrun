// STATUS: MATCH
// FLAGS: /O2 /Gy
int __cdecl Chk(const char* s);
extern const char g_assertMsg;
int F(unsigned char t) {
  switch (t) { case 0: return 1; case 1: return 1; case 2: return 9; default: break; }
  if (Chk(&g_assertMsg)) __debugbreak();
  return 0;
}
// FUNCTION: 0085cf90

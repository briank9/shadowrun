// STATUS: MATCH
// FLAGS: /O1 /Gy
// NoRet_Call: calls a stdcall helper with (a, 1), then traps (the original keeps the int3 + ret).
void __stdcall NoRet_Helper(int a, int b);

// FUNCTION: 00ba6d6b
void NoRet_Call(int a) {
  NoRet_Helper(a, 1);
  __debugbreak();
}

// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
// FUNCTION: 0x00ae8860
// STATUS: MATCH (100.0%)
struct __declspec(align(16)) Local {
  char pad[0x50];
  void Run(int a, int b, int c);
};
void __cdecl hk_00ae8860(int a, int b, int c) {
  Local l;
  l.Run(a, b, c);
}

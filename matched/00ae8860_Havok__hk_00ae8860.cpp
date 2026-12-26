// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
// FUNCTION: 0x00ae8860
// STATUS: MATCH (100.0%)
// DOES: [Physics] Goes through a Mopp tree and lets an object change it (used to remove triangles).
// NAME: hkMoppModifier_applyMoppModifier
struct __declspec(align(16)) Local {
  char pad[0x50];
  void Run(int a, int b, int c);
};
void __cdecl hk_00ae8860(int a, int b, int c) {
  Local l;
  l.Run(a, b, c);
}

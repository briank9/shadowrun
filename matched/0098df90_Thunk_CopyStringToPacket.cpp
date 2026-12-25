// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Copies a text into the packed buffer at 0x1106e08.
struct Mgr { int Copy(int a, int b); };
extern Mgr g_mgr;
// FUNCTION: 0098df90
int __cdecl Thunk_CopyStringToPacket(int a, int b) { return g_mgr.Copy(a, b); }

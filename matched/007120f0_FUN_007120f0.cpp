// STATUS: MATCH (from scratch: cdecl forwarder; imported call with (a, b, *global_ptr))
// DOES: [Text] Copies the shared empty text into a buffer of the given size.
__declspec(dllimport) int __cdecl Import_007120f0(int a, int b, int c);
extern int* g_007120f0;                                // DAT_01276684

// FUNCTION: 007120f0
int F_007120f0(int a, int b) { return Import_007120f0(a, b, *g_007120f0); }

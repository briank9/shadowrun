// STATUS: MATCH (gen_clusters: F40)
// DOES: [Core] Calls the function behind a global pointer with the argument and the value 16 and returns its result, for example to get aligned memory.
// cdecl forwarder to a function pointer held in a global, arguments reordered / constants added.
extern int (__cdecl* g_fn_0110ecbc)(int, int);

// FUNCTION: 00609950
int F_00609950(int a1) { return (*g_fn_0110ecbc)(a1, 0x10); }

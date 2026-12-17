// STATUS: MATCH (gen_clusters: F40)
// cdecl forwarder to a function pointer held in a global, arguments reordered / constants added.
extern int (__cdecl* g_fn_0110ecbc)(int, int);

// FUNCTION: 00609af0
int F_00609af0(int a1) { return (*g_fn_0110ecbc)(a1, 0x10); }

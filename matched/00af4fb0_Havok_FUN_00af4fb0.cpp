// STATUS: MATCH (gen_clusters: F26)
// cdecl forwarder to a cdecl function, arguments reordered / constants added.
int Callee_00af7690(int, int, int, int);

// FUNCTION: 00af4fb0
int F_00af4fb0(int a1, int a2, int a3, int a4, int a5) { return Callee_00af7690(a2, a5, a3, a4); }

// STATUS: MATCH (gen_clusters: F26)
// DOES: [Animation] Calls hkaSkeletonUtils_ModelToLocal (00a48500) with 5 arguments and returns its result.
// NAME: Havok_Call_hkaSkeletonUtils_ModelToLocal
// cdecl forwarder to a cdecl function, arguments reordered / constants added.
int Callee_00a48500(int, int, int, int, int);
extern char g_01164260[];

// FUNCTION: 00a487a0
int F_00a487a0(int a1, int a2, int a3, int a4) { return Callee_00a48500(a1, a2, (int)g_01164260, a3, a4); }

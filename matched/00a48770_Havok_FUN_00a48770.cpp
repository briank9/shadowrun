// STATUS: MATCH (gen_clusters: F26)
// DOES: [Animation] Calls hkaSkeletonUtils_LocalToModel (00a482c0) with 5 arguments and returns its result.
// NAME: Havok_Call_hkaSkeletonUtils_LocalToModel
// cdecl forwarder to a cdecl function, arguments reordered / constants added.
int Callee_00a482c0(int, int, int, int, int);
extern char g_01164260[];

// FUNCTION: 00a48770
int F_00a48770(int a1, int a2, int a3, int a4) { return Callee_00a482c0(a1, a2, (int)g_01164260, a3, a4); }

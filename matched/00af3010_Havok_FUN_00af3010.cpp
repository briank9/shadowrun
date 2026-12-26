// STATUS: MATCH (gen_clusters: F26)
// DOES: [Physics] Calls Slots_FlushCounted (00af2fb0) with the same arguments and returns its result; its address is used by Havok_Obj_Init and 1 more.
// NAME: Havok_Call_Slots_FlushCounted
// cdecl forwarder to a cdecl function (all arguments in order, no tail call: __int64 last parameter), arguments reordered / constants added.
int Callee_00af2fb0(int, int, __int64);

// FUNCTION: 00af3010
int F_00af3010(int a1, int a2, __int64 a3) { return Callee_00af2fb0(a1, a2, a3); }

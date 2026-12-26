// STATUS: MATCH (gen_clusters: F26)
// DOES: [Physics] Calls Slots_FlushThreeEntries (00af2630) with the same arguments and returns its result; its address is used by Havok_RegisterContactCallbacks.
// NAME: Havok_Call_Slots_FlushThreeEntries
// cdecl forwarder to a cdecl function (all arguments in order, no tail call: __int64 last parameter), arguments reordered / constants added.
int Callee_00af2630(int, int, __int64);

// FUNCTION: 00af2670
int F_00af2670(int a1, int a2, __int64 a3) { return Callee_00af2630(a1, a2, a3); }

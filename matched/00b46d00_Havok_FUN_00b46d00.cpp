// STATUS: MATCH (gen_clusters: H49)
// DOES: [Animation] Calls Havok_Array_InsertShiftRange (00b46bc0) with the first argument, the second argument and 1 and returns its result.
// NAME: Havok_Call_Havok_Array_InsertShiftRange
// thiscall forwarder, ecx passes through (args via eax/edx): return G(a, b, 1) (G a member).
struct X { int G(int a, int b, int c); int F(int a, int b); };

// FUNCTION: 00b46d00
int X::F(int a, int b) { return G(a, b, 1); }

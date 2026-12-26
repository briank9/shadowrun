// STATUS: MATCH (gen_clusters: H52)
// DOES: [Physics] Calls Obj_StoreLessEqualLimit (00bdaf40) with the same arguments and returns the first argument.
// NAME: Havok_Call_Obj_StoreLessEqualLimit_00b50850
// stdcall `G(p, a); return p;` (stdcall G).
void __stdcall G(void* p, int a);

// FUNCTION: 00b50850
void* __stdcall F_00b50850(void* p, int a) { G(p, a); return p; }

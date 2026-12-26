// STATUS: MATCH (gen_clusters: E23)
// DOES: [Audio] If the value at +0x00 of the object is zero, returns 2; otherwise calls Wwise_Pool_ReleaseNode (00994c00) with the value at +0x00 and 0 and returns 1.
// NAME: Wwise_CallIf_Wwise_Pool_ReleaseNode
// Wwise: if (m_p) { free it (stdcall callee, pool 0); return AK_Success; } return AK_Fail.
int __stdcall AkFree(void* p, int pool);
struct X { void* p; int Term(); };

// FUNCTION: 00995170
int X::Term() { if (p) { AkFree(p, 0); return 1; } return 2; }

// STATUS: MATCH (gen_clusters: E23)
// DOES: [Audio] Frees the memory of the object in the sound engine; returns 1, or 2 when it had none.
// Wwise: if (m_p) { free it (stdcall callee, pool 0); return AK_Success; } return AK_Fail.
int __stdcall AkFree(void* p, int pool);
struct X { void* p; int Term(); };

// FUNCTION: 0098f3a0
int X::Term() { if (p) { AkFree(p, 0); return 1; } return 2; }

// STATUS: MATCH (gen_clusters: H47)
// DOES: [UI] Clears 108 bytes at the object and returns the object.
// NAME: Xui_Obj_Clear_00b76066
// `X* Clear() { memset(this, 0, 0x6c); return this; }` (CRT memset call, not the intrinsic).
extern "C" void* __cdecl memset(void*, int, unsigned int);
struct X { int d[27]; X* Clear(); };

// FUNCTION: 00b76066
X* X::Clear() { memset(this, 0, 0x6c); return this; }

// STATUS: MATCH (gen_clusters: H05)
// DOES: [Text] Copies or adds a given number of characters to a text buffer with room for 260 characters, with a safe function of the C library.
// cdecl forwarder into an imported 4-argument cdecl function (e.g. _vsnprintf): G(buf, 0x104, fmt, args).
extern "C" __declspec(dllimport) int __cdecl G(char* b, int n, const char* f, void* a);

// FUNCTION: 00673cd0
int F_00673cd0(char* b, const char* f, void* a) { return G(b, 0x104, f, a); }

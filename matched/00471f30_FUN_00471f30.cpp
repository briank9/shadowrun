// STATUS: MATCH (gen_clusters: H05)
// cdecl forwarder into an imported 4-argument cdecl function (e.g. _vsnprintf): G(buf, 0x20, fmt, args).
extern "C" __declspec(dllimport) int __cdecl G(char* b, int n, const char* f, void* a);

// FUNCTION: 00471f30
int F_00471f30(char* b, const char* f, void* a) { return G(b, 0x20, f, a); }

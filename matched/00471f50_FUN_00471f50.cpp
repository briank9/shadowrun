// STATUS: MATCH (gen_clusters: H05)
// NAME: Text_CopyMax64
// DOES: [Text] Copies at most the given number of characters into a buffer of 64 characters.
// cdecl forwarder into an imported 4-argument cdecl function (e.g. _vsnprintf): G(buf, 0x40, fmt, args).
extern "C" __declspec(dllimport) int __cdecl G(char* b, int n, const char* f, void* a);

// FUNCTION: 00471f50
int F_00471f50(char* b, const char* f, void* a) { return G(b, 0x40, f, a); }

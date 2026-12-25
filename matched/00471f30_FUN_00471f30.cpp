// STATUS: MATCH (gen_clusters: H05)
// NAME: Text_CopyMax32
// DOES: [Text] Copies at most the given number of characters into a buffer of 32 characters.
// cdecl forwarder into an imported 4-argument cdecl function (e.g. _vsnprintf): G(buf, 0x20, fmt, args).
extern "C" __declspec(dllimport) int __cdecl G(char* b, int n, const char* f, void* a);

// FUNCTION: 00471f30
int F_00471f30(char* b, const char* f, void* a) { return G(b, 0x20, f, a); }

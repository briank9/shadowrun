// STATUS: MATCH (gen_clusters: F26)
// DOES: [Text] Writes a formatted text into a buffer of a given size with _vsnprintf_s.
// cdecl forwarder to the CRT import _vsnprintf_s, arguments reordered / constants added.
extern "C" __declspec(dllimport) int __cdecl _vsnprintf_s(char*, unsigned int, unsigned int, const char*, char*);

// FUNCTION: 00471f70
int F_00471f70(char* a1, unsigned int a2, const char* a3, char* a4) { return _vsnprintf_s(a1, a2, a2, a3, a4); }

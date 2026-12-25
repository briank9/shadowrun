// STATUS: MATCH (gen_clusters: F40)
// DOES: [Text] Turns all capital letters of a text into small ones; the buffer has 256 characters.
// cdecl forwarder to the CRT import _strlwr_s, arguments reordered / constants added.
extern "C" __declspec(dllimport) int __cdecl _strlwr_s(char*, unsigned int);

// FUNCTION: 00633340
int F_00633340(char* a1) { return _strlwr_s(a1, 0x100); }

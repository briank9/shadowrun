// STATUS: MATCH (gen_clusters: F40)
// DOES: [Text] Turns a text into capital letters; the buffer has 512 characters.
// cdecl forwarder to the CRT import _strupr_s, arguments reordered / constants added.
extern "C" __declspec(dllimport) int __cdecl _strupr_s(char*, unsigned int);

// FUNCTION: 00678a60
int F_00678a60(char* a1) { return _strupr_s(a1, 0x200); }

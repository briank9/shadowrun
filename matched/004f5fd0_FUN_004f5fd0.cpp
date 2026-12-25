// STATUS: MATCH (gen_clusters: F40)
// NAME: Text_LengthMax1024
// DOES: [Text] Returns the length of a text of at most 1024 characters.
// cdecl forwarder to the CRT import strnlen, arguments reordered / constants added.
extern "C" __declspec(dllimport) unsigned int __cdecl strnlen(const char*, unsigned int);

// FUNCTION: 004f5fd0
unsigned int F_004f5fd0(const char* a1) { return strnlen(a1, 0x400); }

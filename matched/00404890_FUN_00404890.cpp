// STATUS: MATCH (gen_clusters: F40)
// cdecl forwarder to the CRT import wcsnlen, arguments reordered / constants added.
extern "C" __declspec(dllimport) unsigned int __cdecl wcsnlen(const wchar_t*, unsigned int);

// FUNCTION: 00404890
unsigned int F_00404890(const wchar_t* a1) { return wcsnlen(a1, 0x104); }

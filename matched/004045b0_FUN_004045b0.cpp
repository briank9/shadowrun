// STATUS: MATCH (gen_clusters: F40)
// NAME: Text_LengthWideMax200
// DOES: [Text] Returns the length of a wide text of at most 200 characters.
// cdecl forwarder to the CRT import wcsnlen, arguments reordered / constants added.
extern "C" __declspec(dllimport) unsigned int __cdecl wcsnlen(const wchar_t*, unsigned int);

// FUNCTION: 004045b0
unsigned int F_004045b0(const wchar_t* a1) { return wcsnlen(a1, 0xc8); }

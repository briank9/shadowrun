// STATUS: MATCH (gen_clusters: F26)
// DOES: [Text] Changes a wide text into a plain text in a buffer of 512 bytes.
// cdecl forwarder to the CRT import wcstombs_s, arguments reordered / constants added.
extern "C" __declspec(dllimport) int __cdecl wcstombs_s(unsigned int*, char*, unsigned int, const wchar_t*, unsigned int);

// FUNCTION: 00493470
int F_00493470(unsigned int* a1, char* a2, const wchar_t* a3, unsigned int a4) { return wcstombs_s(a1, a2, 0x200, a3, a4); }

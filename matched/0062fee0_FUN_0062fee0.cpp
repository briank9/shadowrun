// STATUS: MATCH (gen_clusters: F26)
// DOES: [Text] Turns a text into wide text in a buffer of 32 characters.
// cdecl forwarder to the CRT import mbstowcs_s, arguments reordered / constants added.
extern "C" __declspec(dllimport) int __cdecl mbstowcs_s(unsigned int*, wchar_t*, unsigned int, const char*, unsigned int);

// FUNCTION: 0062fee0
int F_0062fee0(unsigned int* a1, wchar_t* a2, const char* a3, unsigned int a4) { return mbstowcs_s(a1, a2, 0x20, a3, a4); }

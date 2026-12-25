// STATUS: MATCH (gen_clusters: F26)
// NAME: Text_FormatVaWide5121
// DOES: [Text] Writes a formatted wide text into a buffer of 5121 characters.
// cdecl forwarder to the CRT import _vsnwprintf_s, arguments reordered / constants added.
extern "C" __declspec(dllimport) int __cdecl _vsnwprintf_s(wchar_t*, unsigned int, unsigned int, const wchar_t*, char*);

// FUNCTION: 00481340
int F_00481340(wchar_t* a1, unsigned int a2, const wchar_t* a3, char* a4) { return _vsnwprintf_s(a1, 0x1401, a2, a3, a4); }

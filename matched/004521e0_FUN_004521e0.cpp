// STATUS: MATCH
// DOES: [Core] Copies a string into newly allocated memory; leaves the result empty for a null or empty string and returns E_OUTOFMEMORY when there is no memory.
// FLAGS: /O2 /Gy /EHsc /MD
void* __cdecl alloc_fn(unsigned);
extern "C" __declspec(dllimport) int __stdcall lstrlenA(const char*);
extern "C" __declspec(dllimport) char* __stdcall lstrcpynA(char*, const char*, int);
// FUNCTION: 004521e0
long __cdecl Str_Dup(char** out, const char* s) {
    long hr = 0; *out = 0;
    if (s && *s) { int l = lstrlenA(s); char* p = (char*)alloc_fn(l + 1); *out = p; if (p) lstrcpynA(p, s, l + 1); else hr = 0x8007000e; } return hr;
}

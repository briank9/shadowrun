// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Converts an ANSI string to a newly allocated wide string.
// FILLER: no-code knob: J_(x) is x ? x : x, it stops the value being folded into its use
typedef unsigned long DWORD;
typedef long HRESULT;
extern "C" __declspec(dllimport) int __stdcall lstrlenA(const char* s);
extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(unsigned int codePage, DWORD flags, const char* mbStr, int mbLen, wchar_t* wideStr, int wideLen);
extern "C" __declspec(dllimport) DWORD __stdcall GetLastError();
void* __cdecl operator new[](unsigned int size) throw();   // 0x440f00
void __cdecl operator delete[](void* p) throw();   // 0x4011db
__forceinline HRESULT HRESULT_FROM_WIN32(DWORD x) { return (HRESULT)x <= 0 ? (HRESULT)x : (HRESULT)((x & 0x0000FFFF) | (7 << 16) | 0x80000000); }
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 004523a0
HRESULT __cdecl FUN_004523a0(wchar_t** out, const char* src) {
    HRESULT hr = 0;
    *out = 0;
    if (src && *src) {
    int len = J_(lstrlenA(src)) + 1; *out = new wchar_t[len]; // FILLER: see the header
    if (*out) { if (MultiByteToWideChar(0, 0, src, -1, *out, len) == 0) { if (*out) { delete[] *out; *out = 0; }  hr = HRESULT_FROM_WIN32(GetLastError()); } } else { hr = 0x8007000e; } }
    return hr;
}

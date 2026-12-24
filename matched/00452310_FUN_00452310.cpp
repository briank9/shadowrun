// STATUS: MATCH
// DOES: [Data] Converts a wide string to a newly allocated ANSI string and returns an HRESULT.
// FILLER: KEEP_USE(x) is a no-code knob (both arms are the same compiler barrier): it keeps the length and the length + 1 in separate registers.
// FLAGS: /O2 /Gy
// FUNCTION: 0x00452310
typedef unsigned long DWORD;
typedef long HRESULT;
extern "C" __declspec(dllimport) int __stdcall lstrlenW(const wchar_t* s);
extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(
    unsigned int codePage, DWORD flags, const wchar_t* wideStr, int wideLen,
    char* mbStr, int mbLen, const char* defChar, int* usedDef);
extern "C" __declspec(dllimport) DWORD __stdcall GetLastError();
extern "C" void* __cdecl game_malloc(unsigned int size); // 0x440f00
extern "C" void __cdecl game_free(void* p);              // 0x4011db

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
#define KEEP_USE(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
inline HRESULT HRF(DWORD x) { return (HRESULT)x <= 0 ? (HRESULT)x : (HRESULT)((x & 0x0000FFFF) | (7 << 16) | 0x80000000); }
HRESULT __cdecl FUN_00452310(char** out, const wchar_t* src) {
    HRESULT hr = 0;
    *out = 0;
    if (src != 0 && src[0] != 0) {
        int ll = lstrlenW(src); int len = ll + 1; KEEP_USE(ll) // FILLER: see the header
        char* buf = (char*)game_malloc(len); *out = buf;
        if (buf != 0) { if (WideCharToMultiByte(0, 0, src, -1, buf, len, 0, 0) == 0) { if (*out != 0) { game_free(*out); *out = 0; } hr = HRF(GetLastError()); } } else hr = (HRESULT)0x8007000e;
    }
    return hr;
}

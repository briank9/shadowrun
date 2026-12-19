// FUNCTION: 0x004523a0
// STATUS: PARTIAL
// FLAGS: /O2 /Gy
typedef unsigned long DWORD;
typedef long HRESULT;
extern "C" __declspec(dllimport) int __stdcall lstrlenA(const char* s);
extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(
    unsigned int codePage, DWORD flags, const char* mbStr, int mbLen,
    wchar_t* wideStr, int wideLen);
extern "C" __declspec(dllimport) DWORD __stdcall GetLastError();
extern "C" void* __cdecl game_malloc(unsigned int size); // 0x440f00
extern "C" void __cdecl game_free(void* p);              // 0x4011db

HRESULT __cdecl FUN_004523a0(wchar_t** out, const char* src) {
    *out = 0;
    if (src == 0 || src[0] == 0) {
        return 0;
    }
    int len = lstrlenA(src) + 1;
    wchar_t* buf = new wchar_t[len];
    *out = buf;
    if (buf == 0) {
        return (HRESULT)0x8007000e;
    }
    if (MultiByteToWideChar(0, 0, src, -1, buf, len) != 0) {
        return 0;
    }
    if (*out != 0) {
        game_free(*out);
        *out = 0;
    }
    DWORD err = GetLastError();
    if ((long)err > 0) {
        return (HRESULT)((err & 0xffff) | 0x80070000);
    }
    return (HRESULT)err;
}

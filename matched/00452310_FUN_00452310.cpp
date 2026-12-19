// FUNCTION: 0x00452310
// STATUS: PARTIAL
// FLAGS: /O2 /Gy
typedef unsigned long DWORD;
typedef long HRESULT;
extern "C" __declspec(dllimport) int __stdcall lstrlenW(const wchar_t* s);
extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(
    unsigned int codePage, DWORD flags, const wchar_t* wideStr, int wideLen,
    char* mbStr, int mbLen, const char* defChar, int* usedDef);
extern "C" __declspec(dllimport) DWORD __stdcall GetLastError();
extern "C" void* __cdecl game_malloc(unsigned int size); // 0x440f00
extern "C" void __cdecl game_free(void* p);              // 0x4011db

HRESULT __cdecl FUN_00452310(char** out, const wchar_t* src) {
    *out = 0;
    if (src == 0 || src[0] == 0) {
        return 0;
    }
    int len = lstrlenW(src) + 1;
    char* buf = (char*)game_malloc(len);
    *out = buf;
    if (buf == 0) {
        return (HRESULT)0x8007000e;
    }
    if (WideCharToMultiByte(0, 0, src, -1, buf, len, 0, 0) != 0) {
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

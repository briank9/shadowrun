// STATUS: MATCH
// DOES: [Text] Turns a wide text into a narrow one in a buffer of a given size.
// FUNCTION: 0x0098da30
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern "C" __declspec(dllimport) unsigned int __cdecl wcslen(const unsigned short* s);
extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(
    unsigned int cp, unsigned int flags, const unsigned short* src, int srcLen,
    char* dst, int dstLen, const char* defChar, int* usedDef);

#define AK_MIN(a, b) ((a) < (b) ? (a) : (b))

namespace Wwise {

int __cdecl Str_WideToAnsiCopy(const unsigned short* src, unsigned int maxLen, char* dst) {
    unsigned int len = AK_MIN(wcslen(src) + 1, maxLen);
    return WideCharToMultiByte(0, 0, src, len, dst, maxLen, 0, 0);
}

}

// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Files] Puts the name of a folder in front of the file name of a path; used for the language folders of texts and files.
// NAME: XuiPath_InsertFolder
extern "C" size_t __cdecl wcslen(const wchar_t*);
#pragma intrinsic(wcslen)

void* __stdcall Mem_AllocWithFloatConst(unsigned size);   // 0x427700

static __forceinline void Cat(wchar_t*& d, const wchar_t* s) { while (*s) *d++ = *s++; }

// FUNCTION: 00b9aa22
long __stdcall Path_JoinWide(wchar_t** out, const wchar_t* path, const wchar_t* name)
{
    *out = 0;
    wchar_t* buf = (wchar_t*)Mem_AllocWithFloatConst((wcslen(path) + wcslen(name)) * 2 + 4);
    if (buf == 0)
        return 0x8007000e;
    const wchar_t* end;
    for (end = path + wcslen(path); end > path; end--) {
        if (*end == 0x5c || *end == 0x2f) {
            end++;
            break;
        }
    }
    wchar_t* d = buf;
    const wchar_t* s = path;
    while (s < end)
        *d++ = *s++;
    Cat(d, name);
    *d++ = 0x2f;
    while (*s)
        *d++ = *s++;
    *d = 0;
    *out = buf;
    return 0;
}

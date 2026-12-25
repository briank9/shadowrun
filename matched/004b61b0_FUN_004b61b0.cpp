// STATUS: MATCH
// NAME: Bstr_FromText
// DOES: [Text] Makes a Windows text (BSTR) from a text with one byte per character.
extern "C" __declspec(dllimport) void* __stdcall GlobalAlloc(unsigned int flags, unsigned int bytes);
extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(unsigned int cp, unsigned int flags, const char* src, int srcLen, wchar_t* dst, int dstLen);
extern "C" __declspec(dllimport) int __cdecl _getcwd(char* buf, int maxlen);

// FUNCTION: 004b61b0
wchar_t* __cdecl ConvertPath(char* name, int size)
{
    if (size == 0) {
        size = _getcwd(name, 0x104);
    }
    wchar_t* out = (wchar_t*)GlobalAlloc(0, size);
    if (out) {
        int n = MultiByteToWideChar(1, 0, name, size, out, size);
        out[n] = 0;
    }
    return out;
}

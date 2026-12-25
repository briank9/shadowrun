// STATUS: MATCH
// DOES: [Text] Makes a copy of a wide text on the game heap; the result is null for an empty text; returns an error code without memory.
extern "C" __declspec(dllimport) int __stdcall lstrlenW(const wchar_t*);
extern "C" __declspec(dllimport) int __cdecl wcscpy_s(wchar_t*, unsigned, const wchar_t*);

// FUNCTION: 00452240
int Str_DupWide(const wchar_t* source, wchar_t** out) {
    *out = 0;
    if (source && *source) {
        int length = lstrlenW(source);
        if (length > 0) {
            unsigned size = length + 1;
            *out = new wchar_t[size];
            if (!*out)
                return 0x8007000e;
            return wcscpy_s(*out, size, source);
        }
    }
    return 0;
}

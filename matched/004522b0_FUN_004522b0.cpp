// STATUS: MATCH
// NAME: Str_DupWideN
// DOES: [Text] Makes a copy of the first n characters of a wide text on the game heap; returns an error code without memory.
extern "C" __declspec(dllimport) int __stdcall lstrcpynW(wchar_t*, const wchar_t*, int);

// FUNCTION: 004522b0
int DupWideN(const wchar_t* source, int n, wchar_t** out) {
    *out = 0;
    if (source && n > 0) {
        unsigned size = n + 1;
        *out = new wchar_t[size];
        if (!*out)
            return 0x8007000e;
        lstrcpynW(*out, source, size);
    }
    return 0;
}

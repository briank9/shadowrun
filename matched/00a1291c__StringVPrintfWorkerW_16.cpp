// STATUS: MATCH
// FLAGS: /O1 /Oy- /hotpatch /Gy
// DOES: [Text] Builds a wide text by a format in a buffer of limited size and always ends it; returns an error when it did not fit.
extern "C" int __cdecl _vsnwprintf(wchar_t*, unsigned, const wchar_t*, char*);

// FUNCTION: 00a1291c
long __stdcall StringVPrintfWorkerW(wchar_t* dest, unsigned count,
                                   const wchar_t* format, char* args) {
    long result = 0;
    if (!count) {
        result = 0x80070057;
    } else {
        unsigned maxChars = count - 1;
        int written = _vsnwprintf(dest, maxChars, format, args);
        if (written < 0 || unsigned(written) > maxChars) {
            result = 0x8007007a;
        } else if (unsigned(written) != maxChars) {
            goto done;
        }
        dest[maxChars] = 0;
    }
done:
    return result;
}

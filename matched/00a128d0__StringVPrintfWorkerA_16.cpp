// STATUS: MATCH
// FLAGS: /O1 /Oy- /hotpatch /Gy
// DOES: [Text] Builds a text by a format in a buffer of limited size and always ends it; returns an error when it did not fit.
extern "C" int __cdecl _vsnprintf(char*, unsigned, const char*, char*);

// FUNCTION: 00a128d0
long __stdcall StringVPrintfWorkerA(char* dest, unsigned capacity, const char* format, char* args) {
    long result = 0;
    if (!capacity) {
        result = 0x80070057L;
    } else {
        unsigned limit = capacity - 1;
        int count = _vsnprintf(dest, limit, format, args);
        if (count < 0 || (unsigned)count > limit)
            result = 0x8007007aL;
        else if ((unsigned)count != limit)
            goto done;
        dest[limit] = 0;
    }
done:
    return result;
}

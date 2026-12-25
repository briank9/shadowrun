// STATUS: MATCH
// DOES: [Core] Writes the eleven floats of a transform as text, separated by blanks.
// FUNCTION: 0x00468b70
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c- /arch:SSE2

extern "C" __declspec(dllimport) int __cdecl swprintf_s(wchar_t* buf, unsigned int count, const wchar_t* fmt, ...);

struct WStr {
    wchar_t* buf;
    void reserve(int n);
};

bool __cdecl Vec_FormatFloatsToWide(WStr* out, const float* f) {
    out->reserve(0x100);
    swprintf_s(out->buf, 0x100, L"%g %g %g %g %g %g %g %g %g %g %g",
        (double)f[0], (double)f[1], (double)f[2], (double)f[3],
        (double)f[4], (double)f[5], (double)f[6], (double)f[7],
        (double)f[8], (double)f[9], (double)f[10]);
    return true;
}

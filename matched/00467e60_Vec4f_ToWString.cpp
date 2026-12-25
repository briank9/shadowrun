// STATUS: MATCH
// DOES: [Core] Writes four floats as text, separated by blanks.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern "C" __declspec(dllimport) int __cdecl swprintf_s(wchar_t* buf, unsigned int n, const wchar_t* fmt, ...);
struct WString {
    wchar_t* m_buf;
    void reserve(int n);
};

// FUNCTION: 00467e60
bool Vec4f_ToWString(WString* out, const float* v) {
    out->reserve(0x100);
    swprintf_s(out->m_buf, 0x100, L"%g %g %g %g", (double)v[0], (double)v[1], (double)v[2], (double)v[3]);
    return true;
}

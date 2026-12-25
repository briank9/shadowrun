// STATUS: MATCH
// NAME: Matrix4x4_ToText
// DOES: [Core] Writes a matrix of sixteen floats as text, separated by blanks.
struct WBuf {
    wchar_t* data;
    void Reserve(int n);
};
extern "C" __declspec(dllimport) int __cdecl swprintf_s(wchar_t* buf, unsigned int n, const wchar_t* fmt, ...);

// FUNCTION: 004680b0
bool Matrix4_FormatToString(WBuf* out, const float* m)
{
    out->Reserve(0x100);
    swprintf_s(out->data, 0x100, L"%g %g %g %g %g %g %g %g %g %g %g %g %g %g %g %g", (double)m[0], (double)m[1], (double)m[2], (double)m[3], (double)m[4], (double)m[5], (double)m[6], (double)m[7], (double)m[8], (double)m[9], (double)m[10], (double)m[11], (double)m[12], (double)m[13], (double)m[14], (double)m[15]);
    return true;
}

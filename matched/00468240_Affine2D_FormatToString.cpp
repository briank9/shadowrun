// STATUS: MATCH
// DOES: [Core] Writes a 2D transform of six floats as text, column by column.
struct WBuf {
    wchar_t* data;
    void Reserve(int n);
};
extern "C" __declspec(dllimport) int __cdecl swprintf_s(wchar_t* buf, unsigned int n, const wchar_t* fmt, ...);

// FUNCTION: 00468240
bool Affine2D_FormatToString(WBuf* out, const float* m)
{
    out->Reserve(0x100);
    swprintf_s(out->data, 0x100, L"%g %g %g %g %g %g", (double)m[0], (double)m[3], (double)m[1], (double)m[4], (double)m[2], (double)m[5]);
    return true;
}

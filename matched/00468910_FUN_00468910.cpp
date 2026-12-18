// STATUS: MATCH
// FUNCTION: 0x00468910
struct CBuf {
    char* data;
    void Reserve(int n);
};
extern "C" __declspec(dllimport) int __cdecl sprintf_s(char* buf, unsigned int n, const char* fmt, ...);

bool Matrix4_FormatToCharString_00468910(CBuf* out, const float* m)
{
    out->Reserve(0x100);
    sprintf_s(out->data, 0x100, "%g %g %g %g %g %g %g %g %g %g %g %g %g %g %g %g", (double)m[0], (double)m[1], (double)m[2], (double)m[3], (double)m[4], (double)m[5], (double)m[6], (double)m[7], (double)m[8], (double)m[9], (double)m[10], (double)m[11], (double)m[12], (double)m[13], (double)m[14], (double)m[15]);
    return true;
}

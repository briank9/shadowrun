// STATUS: MATCH
// DOES: [Core] Writes a 3D vector as text, separated by blanks.
// STATUS: MATCH
extern "C" __declspec(dllimport) int __cdecl swprintf_s(wchar_t*, unsigned, const wchar_t*, ...);
struct String {
    wchar_t* data;
    void Resize(unsigned);
};
struct Vec3 {
    float x, y, z;
};

// FUNCTION: 00468460
bool Vec3_FormatString(String& out, const Vec3& v) {
    out.Resize(256);
    swprintf_s(out.data, 256, L"%g %g %g", v.x, v.y, v.z);
    return true;
}

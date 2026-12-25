// STATUS: MATCH
// DOES: [Core] Writes three angles as text in degrees, in the order second, first, third; they are stored in radians.
extern "C" __declspec(dllimport) int __cdecl swprintf_s(wchar_t*, unsigned, const wchar_t*, ...);
struct String {
    wchar_t* text;
    void resize(unsigned);
};
struct Vector { float x, y, z; };

// FUNCTION: 00467cc0
bool Vec3_FormatDegreesString(String& output, const Vector& v) {
    output.resize(256);
    const double degrees = 57.2957763671875;
    swprintf_s(output.text, 256, L"%g %g %g", v.y * degrees, v.x * degrees, v.z * degrees);
    return true;
}

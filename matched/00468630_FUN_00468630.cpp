// STATUS: MATCH
// DOES: [Core] Reads three angles in degrees from a text, in the order second, first, third, and stores them in radians; returns whether all were found.
extern "C" __declspec(dllimport) int __cdecl swscanf_s(const wchar_t *, const wchar_t *, ...);
struct Angles { float x, y, z; };
struct Text { const wchar_t *data; const wchar_t *Get() const { return data; } };

// FUNCTION: 00468630
bool Vec3_ParseDegreesToRad(const Text *text, Angles *v) {
    int n = swscanf_s(text->Get(), L"%g %g %g", &v->y, &v->x, &v->z);
    const double factor = 0.01745329238474369;
    v->y *= factor;
    v->x *= factor;
    v->z *= factor;
    return n == 3;
}

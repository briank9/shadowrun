// STATUS: MATCH
extern "C" __declspec(dllimport) int __cdecl swscanf_s(const wchar_t *, const wchar_t *, ...);
struct Angles { float x, y, z; };
struct Text { const wchar_t *data; const wchar_t *Get() const { return data; } };

// FUNCTION: 00467d30
bool Vec3_ParseDegreesToRad(const Text *text, Angles *v) {
    int n = swscanf_s(text->Get(), L"%g %g %g", &v->y, &v->x, &v->z);
    const double factor = 0.017453292519943295;
    v->y *= factor;
    v->x *= factor;
    v->z *= factor;
    return n == 3;
}

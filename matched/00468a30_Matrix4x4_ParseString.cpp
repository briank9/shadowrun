// STATUS: MATCH
// DOES: [Core] Reads a matrix of sixteen floats from a text; returns whether all sixteen were found.
extern "C" __declspec(dllimport) int __cdecl swscanf_s(const wchar_t*, const wchar_t*, ...);
extern const wchar_t format[];
struct Matrix { float values[4][4]; };

// FUNCTION: 00468a30
bool Matrix4x4_ParseString(const wchar_t* const& text, Matrix* out) {
    const wchar_t* input = text;
    float (*v)[4] = out->values;
    return swscanf_s(input, format,
        &v[0][0], &v[0][1], &v[0][2], &v[0][3],
        &v[1][0], &v[1][1], &v[1][2], &v[1][3],
        &v[2][0], &v[2][1], &v[2][2], &v[2][3],
        &v[3][0], &v[3][1], &v[3][2], &v[3][3]) == 16;
}

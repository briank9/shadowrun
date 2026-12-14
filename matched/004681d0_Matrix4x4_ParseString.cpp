// STATUS: MATCH
extern "C" __declspec(dllimport) int __cdecl sscanf_s(const char*, const char*, ...);
extern const char format[];
struct Matrix { float values[4][4]; };

// FUNCTION: 004681d0
bool Matrix4x4_ParseString(const char* const& text, Matrix* out) {
    const char* input = text;
    float (*v)[4] = out->values;
    return sscanf_s(input, format,
        &v[0][0], &v[0][1], &v[0][2], &v[0][3],
        &v[1][0], &v[1][1], &v[1][2], &v[1][3],
        &v[2][0], &v[2][1], &v[2][2], &v[2][3],
        &v[3][0], &v[3][1], &v[3][2], &v[3][3]) == 16;
}

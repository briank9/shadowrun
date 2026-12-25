// STATUS: MATCH
// DOES: [Data] Reads a float from a wide text and returns whether there was one.
extern "C" __declspec(dllimport) int __cdecl swscanf_s(const wchar_t* buf, const wchar_t* fmt, ...);

// FUNCTION: 00488a10
int w_swscanf_s(const wchar_t** src, float* out) {
    float* o = out;
    *o = 0.0f;
    const wchar_t* s = *src;
    return !(swscanf_s(s, L"%g", o) - 1);
}

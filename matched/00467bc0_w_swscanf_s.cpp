// STATUS: MATCH
// DOES: [Data] Reads a vector of three numbers from a text and returns whether all were found.
extern "C" __declspec(dllimport) int __cdecl swscanf_s(const wchar_t* buffer, const wchar_t* format, ...);

// FUNCTION: 00467bc0
bool w_swscanf_s(const wchar_t** s, float* v) {
    const wchar_t* str = *s;
    int n = swscanf_s(str, L"%g %g %g", v, v + 1, v + 2);
    return n == 3;
}

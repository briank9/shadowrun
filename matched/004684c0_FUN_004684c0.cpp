// STATUS: MATCH (automatch: twin of 00467bc0)
// DOES: [Data] Reads a vector of three numbers from a text and returns whether all were found.
extern "C" __declspec(dllimport) int __cdecl swscanf_s(const wchar_t* buffer, const wchar_t* format, ...);

// FUNCTION: 004684c0
bool FUN_004684c0(const wchar_t** s, float* v) {
    const wchar_t* str = *s;
    int n = swscanf_s(str, L"%g %g %g", v, v + 1, v + 2);
    return n == 3;
}

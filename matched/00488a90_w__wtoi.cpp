// STATUS: MATCH
// DOES: [Data] Reads a whole number from a wide text without checking it.
// w__wtoi: *out = _wtoi(*in) through the import table (cdecl), returns true
extern "C" __declspec(dllimport) int _wtoi(const wchar_t* s);

// FUNCTION: 00488a90
bool w__wtoi(wchar_t** in, int* out) {
    int* o = out;
    wchar_t* s = *in;
    *o = _wtoi(s);
    return true;
}

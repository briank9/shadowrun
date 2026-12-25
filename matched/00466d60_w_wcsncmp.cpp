// STATUS: MATCH
// NAME: WString_StartsWith
// DOES: [Text] Returns whether the first characters of two wide texts are the same, up to the given number.
extern "C" __declspec(dllimport) int wcsncmp(const wchar_t* a, const wchar_t* b, unsigned int n);
struct WStrRef {
    wchar_t* s;
    bool w_wcsncmp(wchar_t* p, unsigned int n);
};
// FUNCTION: 00466d60
bool WStrRef::w_wcsncmp(wchar_t* p, unsigned int n) {
    if (s == 0) return false;
    int r = wcsncmp(s, p, n);
    if (r != 0) return false;
    return true;
}

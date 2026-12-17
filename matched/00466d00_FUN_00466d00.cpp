// STATUS: MATCH (automatch: twin of 00466d60)
extern "C" __declspec(dllimport) int wcsncmp(const wchar_t* a, const wchar_t* b, unsigned int n);
struct WStrRef {
    wchar_t* s;
    bool FUN_00466d00(wchar_t* p, unsigned int n);
};
// FUNCTION: 00466d00
bool WStrRef::FUN_00466d00(wchar_t* p, unsigned int n) {
    if (s == 0) return false;
    int r = wcsncmp(s, p, n);
    if (r != 0) return false;
    return true;
}

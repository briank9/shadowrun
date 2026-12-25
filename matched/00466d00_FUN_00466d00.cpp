// STATUS: MATCH (automatch: twin of 00466d60)
// NAME: String_StartsWith
// DOES: [Text] Returns whether the first characters of two texts are the same, up to the given number.
extern "C" __declspec(dllimport) int strncmp(const char* a, const char* b, unsigned int n);
struct WStrRef {
    char* s;
    bool FUN_00466d00(char* p, unsigned int n);
};
// FUNCTION: 00466d00
bool WStrRef::FUN_00466d00(char* p, unsigned int n) {
    if (s == 0) return false;
    int r = strncmp(s, p, n);
    if (r != 0) return false;
    return true;
}

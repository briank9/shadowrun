// STATUS: pending
// DOES: [Core] Creates a shared text from a plain one; a null pointer gives an empty text.
// NAME: SharedString_ConstructFromText
// FUNCTION: 00467360
extern "C" __declspec(dllimport) unsigned int __cdecl strnlen(const char* s, unsigned int maxc);
struct Str {
    const char* m_ptr;
    void assignBuf(const char* s, unsigned int len);
    Str* assign(const char* s);
};
Str* Str::assign(const char* s) {
    if (!s) {
        m_ptr = 0;
        return this;
    }
    assignBuf(s, strnlen(s, 0x7fffffff) + 1);
    return this;
}

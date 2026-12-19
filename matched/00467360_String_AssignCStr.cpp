// STATUS: pending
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

// STATUS: MATCH
// DOES: [Text] Copies a text of at most a given length.
extern "C" __declspec(dllimport) unsigned int strnlen(const char*, unsigned int);
extern "C" __declspec(dllimport) int memcpy_s(void*, unsigned int, const void*, unsigned int);
struct NStr {
    unsigned short len;
    unsigned short cap;
    char* data;
    void AssignLength(unsigned int n);
    NStr* Assign(const char* s, unsigned short max);
};
// FUNCTION: 0065ec20
NStr* NStr::Assign(const char* s, unsigned short max)
{
    AssignLength(strnlen(s, max));
    memcpy_s(data, cap, s, len + 1);
    return this;
}


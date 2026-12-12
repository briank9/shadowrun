// STATUS: MATCH
extern "C" __declspec(dllimport) int __cdecl strncmp(const char*, const char*, unsigned);

struct String {
    char* s;
    void Assign(const char*);
    String& StripMPrefix();
};

// FUNCTION: 00469440
String& String::StripMPrefix()
{
    if (((long*)s)[-1] > 1)
        Assign(s);
    char* src = s;
    char* dst = src;
    if (strncmp("m_", src, 2) == 0) {
        src += 2;
        do {
            *dst++ = *src++;
        } while (*src);
    }
    *dst = '\0';
    return *this;
}

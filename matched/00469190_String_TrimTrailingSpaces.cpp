// STATUS: MATCH

extern "C" __declspec(dllimport) size_t strnlen(const char* s, size_t maxlen);
void __stdcall Str_Unshare(char* s);

struct Str {
    char* s;
    // FUNCTION: 00469190
    Str* TrimTrailingSpaces();
};

Str* Str::TrimTrailingSpaces()
{
    if (1 < *(int*)(s - 4)) {
        Str_Unshare(s);
    }
    size_t n = strnlen(s, 0x7fffffff);
    char* p = s + n - 1;
    while (*p == ' ' || *p == '\t') {
        *p = '\0';
        p = p - 1;
    }
    return this;
}

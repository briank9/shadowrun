// STATUS: MATCH
// DOES: [Text] Removes blanks and tabs at the end of a wide text; a text with other users is copied first.
extern "C" __declspec(dllimport) size_t __cdecl wcsnlen(const wchar_t*, size_t);

struct WString {
    wchar_t* data;
    WString& operator=(const wchar_t*);
    WString& TrimTrailingSpace();
};

// FUNCTION: 00469030
WString& WString::TrimTrailingSpace() {
    if (((int*)data)[-1] > 1)
        *this = data;

    size_t length = wcsnlen(data, 0x7fffffff);
    wchar_t* p = data + length - 1;
    while (*p == L' ' || *p == L'\t') {
        *p = 0;
        --p;
    }
    return *this;
}

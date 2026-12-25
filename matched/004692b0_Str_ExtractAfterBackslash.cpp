// STATUS: MATCH
// DOES: [Files] Cuts a wide file path down to the part after the last backslash; a > in that part ends the text.
extern "C" __declspec(dllimport) wchar_t* __cdecl wcsrchr(const wchar_t*, wchar_t);
struct WS {
    wchar_t* s;
    void Assign(const wchar_t*);
    WS& Extract();
};
// FUNCTION: 004692b0
WS& WS::Extract() {
    if (*(int*)(s - 2) > 1) Assign(s);
    wchar_t* p = wcsrchr(s, L'\\');
    if (p) {
        wchar_t* dst = s;
        do {
            ++p;
            if (*p == L'>') {
                *dst = 0;
                break;
            }
            *dst++ = *p;
        } while (*p);
    }
    return *this;
}

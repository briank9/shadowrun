// STATUS: MATCH
// DOES: [Data] Replaces every occurrence of one character in a text by another.
void __stdcall Str_Unshare_467860(wchar_t* s);

struct WStr {
    wchar_t* s;
    WStr* ReplaceChar(wchar_t a, wchar_t b);
};

// FUNCTION: 00469080
WStr* WStr::ReplaceChar(wchar_t a, wchar_t b)
{
    if (1 < *(int*)((char*)s - 4)) {
        Str_Unshare_467860(s);
    }
    wchar_t* p = s;
    wchar_t c = *p;
    while (c != 0) {
        if (*p == a) {
            *p = b;
        }
        p = p + 1;
        c = *p;
    }
    return this;
}

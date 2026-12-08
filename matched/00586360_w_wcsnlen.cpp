// STATUS: MATCH
extern "C" __declspec(dllimport) unsigned int __cdecl wcsnlen(const wchar_t* s, unsigned int maxlen);

struct WStrRef {
    wchar_t* s;
    unsigned FindChar(wchar_t ch);
};
// FUNCTION: 00586360
unsigned WStrRef::FindChar(wchar_t ch)
{
    if (s != 0) {
        unsigned n = wcsnlen(s, 0x7fffffff);
        unsigned i = 0;
        if (n > 0) {
            do {
                if (s[i] == ch)
                    return i;
                i = i + 1;
            } while (i < n);
        }
    }
    return 0xffffffff;
}

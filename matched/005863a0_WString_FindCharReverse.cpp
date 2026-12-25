// STATUS: MATCH
// DOES: [Text] Finds the last place of a character in a wide text; returns -1 if it does not occur.
extern "C" __declspec(dllimport) unsigned __cdecl wcsnlen(const wchar_t*, unsigned);

struct WString {
    wchar_t* data;
    int FindCharReverse(wchar_t ch) const;
};

// FUNCTION: 005863a0
int WString::FindCharReverse(wchar_t ch) const
{
    if (data) {
        for (int i = wcsnlen(data, 0x7fffffff) - 1; i != -1; --i)
            if (data[i] == ch)
                return i;
    }
    return -1;
}

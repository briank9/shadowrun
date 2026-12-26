// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Text] Tells whether a line may be broken between two characters, with the rules for numbers, punctuation and Asian languages.
// NAME: XuiLineBreak_IsAllowed
typedef unsigned short WCHAR;
typedef unsigned long DWORD;

void __stdcall KeyCode_LookupPair(WCHAR c, bool* a, bool* b);

// FUNCTION: 00ba8134
bool __stdcall Text_IsLineBreakAllowed(WCHAR c1, WCHAR c2, DWORD flags)
{
    if (c1 == 0x20 && c2 == 0x20)
        return true;
    if ((c2 == 0x2c || c2 == 0xff0c || c2 == 0x2e || c2 == 0xff0e || c2 == 0x3a || c2 == 0xff1a) &&
        ((c1 >= 0x30 && c1 <= 0x39) || (WCHAR)(c1 - 0xff10) <= 9))
        return false;
    if (c2 == 0x2019 && c1 >= 0x3040)
        return true;

    bool noBreak = false;
    bool after = false;
    bool before = false;
    KeyCode_LookupPair(c2, &after, &noBreak);
    if (noBreak)
        return false;
    KeyCode_LookupPair(c1, &before, &noBreak);

    if (((flags & 0x400) && (flags & 0x40000)) || ((flags & 0x200) && (flags & 0x100000)) ||
        ((flags & 0x100) && (flags & 0x10000))) {
        if ((c1 >= 0x1100 && c1 <= 0x11ff) || (c1 >= 0x3130 && c1 <= 0x318f) ||
            (WCHAR)(c1 - 0xac00) <= 0x2ba3) {
            if (c2 != 0x20)
                goto tail;
            return !before;
        }
    }
    if (c2 == 0x20 || (c2 >= 0x3040 && c2 < 0xf000) || c2 >= 0xff66)
        return !before;
tail:
    return after && !before;
}

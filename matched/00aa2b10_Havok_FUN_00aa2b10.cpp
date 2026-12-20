// STATUS: PARTIAL 64.7%
// FUNCTION: 0x00aa2b10
const char* __cdecl Havok_FUN_00aa2b10(const char* s, char c) {
    char ch = *s;
    if (ch == c) return s;
    do {
        if (ch == 0) return 0;
        ch = *++s;
    } while (ch != c);
    return s;
}

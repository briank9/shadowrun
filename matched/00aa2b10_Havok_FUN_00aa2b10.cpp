// FUNCTION: 0x00aa2b10
// FLAGS: /O2 /Gy
const char* __cdecl Havok_FUN_00aa2b10(const char* s, char ch) {
    while (*s != ch) {
        if (*s == '\0') {
            return 0;
        }
        ++s;
    }
    return s;
}

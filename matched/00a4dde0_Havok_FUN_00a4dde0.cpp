// STATUS: MATCH
// ToUpper for ASCII letters 'a'..'z' (cdecl, char in and out).
// FUNCTION: 00a4dde0
char ToUpperAscii(char c) {
    char r = c;
    if ((unsigned char)(c - 0x61) <= 25) r = c - 0x20;
    return r;
}

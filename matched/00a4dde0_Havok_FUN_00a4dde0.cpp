// STATUS: MATCH
// DOES: [Core] If the low byte of the argument minus 97 is greater than 25, returns the argument; otherwise returns the low byte of the argument minus 32.
// ToUpper for ASCII letters 'a'..'z' (cdecl, char in and out).
// FUNCTION: 00a4dde0
char ToUpperAscii(char c) {
    char r = c;
    if ((unsigned char)(c - 0x61) <= 25) r = c - 0x20;
    return r;
}

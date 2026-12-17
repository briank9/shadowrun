// STATUS: MATCH
// ToLower for ASCII letters 'A'..'Z' (cdecl, char in and out).
// FUNCTION: 00a4de00
char ToLowerAscii(char c) {
    if ((unsigned char)(c - 'A') <= 25) c += 0x20;
    return c;
}

// STATUS: MATCH
// DOES: [Core] If the low byte of the argument minus 65 is greater than 25, returns the argument; otherwise returns the low byte of the argument plus 32.
// ToLower for ASCII letters 'A'..'Z' (cdecl, char in and out).
// FUNCTION: 00a4de00
char ToLowerAscii(char c) {
    if ((unsigned char)(c - 'A') <= 25) c += 0x20;
    return c;
}

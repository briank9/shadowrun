// STATUS: MATCH (char* p = src; long off = dst - p; *(off + p) = c;)
// DOES: [Text] Copies a text with its end mark.
// NAME: hkString_strCpy_00a4dfc0
// FUNCTION: 00a4dfc0
void CopyStr_a4dfc0(char* dst, char* src) {
    char* p = src;
    long off = dst - p;
    char c;
    do {
        c = *p;
        *(off + p) = c;
        ++p;
    } while (c != 0);
}

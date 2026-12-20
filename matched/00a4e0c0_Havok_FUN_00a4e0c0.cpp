// v1: explicit do-while with unsigned char
// FLAGS: /O2 /Gy /EHsc /c /nologo
// FUNCTION: 00a4e0c0
char* Fn_a4e0c0(char* s) {
    if (*s) {
        char* p = s;
        do {
            unsigned char c = (unsigned char)*p;
            if ((unsigned char)(c - 0x61) <= 0x19)
                c -= 0x20;
            *p = (char)c;
            ++p;
        } while (*p);
    }
    return s;
}

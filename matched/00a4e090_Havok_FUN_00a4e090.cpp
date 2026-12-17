// STATUS: 76.7% in-place tolower: original keeps the walking pointer in edx and the char in cl; not reproduced
// FLAGS: /O2 /Gy /EHsc /c /nologo
// in-place ASCII tolower over a string; returns the original pointer
// FUNCTION: 00a4e090
char* Fn_a4e090(char* s) {
    char* p = s;
    while (*p) {
        unsigned char c = *p;
        if ((unsigned char)(c - 0x41) <= 0x19) c += 0x20;
        *p = c;
        p++;
    }
    return s;
}

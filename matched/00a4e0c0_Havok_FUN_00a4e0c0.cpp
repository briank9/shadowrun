// STATUS: 74.4% in-place toupper: same register-shape gap as 00a4e090
// FLAGS: /O2 /Gy /EHsc /c /nologo
// in-place ASCII toupper over a string; returns the original pointer
// FUNCTION: 00a4e0c0
char* Fn_a4e0c0(char* s) {
    char* p = s;
    while (*p) {
        unsigned char c = *p;
        if ((unsigned char)(c - 0x61) <= 0x19) c -= 0x20;
        *p = c;
        p++;
    }
    return s;
}

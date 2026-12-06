// STATUS: MATCH
// FLAGS: /O1 /Gy
// FUNCTION: 00b763a7
unsigned int __stdcall Hash_StringBy33(const unsigned short* s) {
    unsigned int h = 0;
    while (*s) {
        h = h * 33 + *s;
        s++;
    }
    return h;
}

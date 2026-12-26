// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Computes the hash value of a wide text (times 33 plus the character).
// NAME: XuiString_Hash
// FUNCTION: 00b763a7
unsigned int __stdcall Hash_StringBy33(const unsigned short* s) {
    unsigned int h = 0;
    while (*s) {
        h = h * 33 + *s;
        s++;
    }
    return h;
}

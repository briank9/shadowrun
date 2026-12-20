// STATUS: 3.4% (from twin 00b763a7)
// FLAGS: /O1 /Gy
// FUNCTION: 00b9b840
unsigned int __stdcall FUN_00b9b840(const unsigned short* s) {
    unsigned int h = 0;
    while (*s) {
        h = h * 33 + *s;
        s++;
    }
    return h;
}

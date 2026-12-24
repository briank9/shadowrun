// STATUS: MATCH
// DOES: [Data] Returns the string at an offset and moves the offset past it, rounded up to four bytes.
// FLAGS: /O2 /Gy
// FUNCTION: 00b4fd40
char* Skip(char* base, int& off) {
    char* p = base + off; int n = 0; while (p[n]) n++; while (n & 3) n++; off += n; return p;
}

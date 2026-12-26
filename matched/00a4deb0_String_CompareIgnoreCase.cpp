// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Text] Compares two texts without regard to capitals.
// NAME: hkString_strCasecmp
inline char Lower(char c) {
    if (c >= 65 && c <= 90) return c + 32;
    return c;
}

// FUNCTION: 00a4deb0
int CompareIgnoreCase(const char *a, const char *b) {
    for (unsigned i = 0; a[i] || b[i]; ++i) {
        if (Lower(a[i]) < Lower(b[i])) return -1;
        if (Lower(a[i]) > Lower(b[i])) return 1;
    }
    return 0;
}

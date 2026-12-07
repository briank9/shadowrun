// STATUS: 0% __memcmp takes pointers in eax/ecx and the count on the stack (ret 4); not reproduced with plain C conventions
// FUNCTION: 00988c1f
int __stdcall __memcmp(const unsigned char* a, const unsigned char* b, unsigned n) {
    if (n == 0) return 0;
    while (n--) {
        if (*a != *b) break;
        a++;
        b++;
    }
    return *a - *b;
}

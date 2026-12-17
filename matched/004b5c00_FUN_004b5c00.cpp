// STATUS: 55.0% string hash loop (eax = seed, edx = string, register convention via the static caller); ours is one byte longer, read order of the next char still differs
// FUNCTION: 004b5c00
static unsigned FUN_004b5c00(unsigned h, const char* s) {
    signed char c = *s;
    while (c != 0) { h ^= (h << 5) + (h >> 2) + (unsigned)(int)c; ++s; c = *s; }
    return h;
}
unsigned Use_004b5c00(const char* s) { return FUN_004b5c00(5, s); }

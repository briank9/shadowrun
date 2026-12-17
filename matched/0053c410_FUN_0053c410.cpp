// STATUS: 16.5% string hash x2 (unsigned __int64 result); register set differs (extra ebp push)
// FUNCTION: 0053c410
unsigned __int64 Hash64_0053c410(const char* const* ps) {
    const char* s = *ps;
    unsigned h1 = 0x1505;
    const char* p = s;
    char c = *p;
    if (c) do { unsigned t = (h1 << 5) + (h1 >> 2) + c; ++p; c = *p; h1 ^= t; } while (c);
    unsigned h2 = h1;
    p = s;
    c = *p;
    if (c) do { unsigned t = (h2 << 5) + (h2 >> 2) + c; ++p; c = *p; h2 ^= t; } while (c);
    return ((unsigned __int64)((h2 & 0x3fffffff) | 0x40000000) << 32) | h1;
}

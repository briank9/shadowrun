// STATUS: MATCH
// DOES: [Files] Calculates the 64-bit key of a resource name: two hash values, the second one started with the first.
__forceinline unsigned Hash(unsigned h, const char* p)
{
    char c;
    while ((c = *p++) != 0)
        h ^= (h << 5) + (h >> 2) + c;
    return h;
}

// FUNCTION: 004b5c30
unsigned __int64 Hash_StringPair64(const char* text)
{
    unsigned lo = Hash(5381, text);
    unsigned hi = Hash(lo, text);
    return ((unsigned __int64)hi << 32) | lo;
}

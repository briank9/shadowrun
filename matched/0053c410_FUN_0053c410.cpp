// STATUS: MATCH
// DOES: [Core] Makes a 62 bit hash of a text: the low half is the hash of the text, the high half is the hash continued over the text again, with the top bits set to 01.
// FLAGS: /O2 /Gy
// FUNCTION: 0053c410
typedef unsigned __int64 u64;
static __forceinline unsigned int Hash(const char* s, unsigned int h) { while (*s) { char c = *s++; h ^= (h << 5) + (h >> 2) + c; } return h; }
u64 __cdecl HashText64(const char* const* text) {
    unsigned int a = Hash(*text, 5381); unsigned int b = Hash(*text, a);
    return ((u64)(b & 0x3fffffff) << 32) | a | ((u64)0x40000000 << 32);
}

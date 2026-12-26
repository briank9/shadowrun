// STATUS: MATCH
// DOES: [Containers] Works out the start place of an 8-byte key in a table (multiplies the key by 0x9e3779b1).
// NAME: hkPointerMap64_Hash_00a4cc20
// Havok-style hash mix: shifts a 64-bit key right by 4, hashes it with a
// fixed seed (stdcall callee), and masks the result with the sign-extended int argument.
typedef unsigned __int64 U64;
U64 __stdcall HashMix64(U64 key, unsigned int seed, unsigned int zero);

// FUNCTION: 00a4cc20
__int64 Havok_FUN_00a4cc20(U64 key, int mask) {
    return (__int64)HashMix64(key >> 4, 0x9e3779b1, 0) & (__int64)mask;
}

// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Finds a wide name in the name table of a bank by its hash number and returns the id, or -1.
// FUNCTION: 0x009934f0

#include <string.h>

struct StrHashTable {
    unsigned int m_uNumBuckets;
    unsigned int m_buckets[1];

    unsigned int StrHash_Lookup(unsigned int in_hash, const wchar_t* in_pszString);
};

__forceinline bool CompareWtoA(const wchar_t* s1, const char* s2) {
    while (*s1 && *s1 == *s2) {
        ++s1;
        ++s2;
    }
    return *s1 == *s2;
}

unsigned int StrHashTable::StrHash_Lookup(unsigned int in_hash, const wchar_t* in_pszString) {
    unsigned int* pBuckets = m_buckets;
    unsigned int uNumBuckets = m_uNumBuckets;
    unsigned int uOffset = pBuckets[in_hash % uNumBuckets];
    if (uOffset == (unsigned int)-1) {
        return (unsigned int)-1;
    }

    unsigned char* pEntry = (unsigned char*)(&pBuckets[uNumBuckets]) + uOffset;
    do {
        const char* pStart = (const char*)(pEntry + 4);
        if (CompareWtoA(in_pszString, pStart)) {
            return *(unsigned int*)pEntry;
        }
        pEntry = (unsigned char*)(pStart + strlen(pStart) + 1);
    } while (*(unsigned int*)pEntry != (unsigned int)-1);
    return (unsigned int)-1;
}

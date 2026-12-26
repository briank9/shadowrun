// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x00993460
// COMPILER: 1310
// FLAGS: /O2 /G6
// DOES: [Audio] Finds the number that belongs to a text in a packed hash table; returns -1 when the text is missing.
// NAME: Wwise::StringTable_Lookup
#include <string.h>
#pragma intrinsic(strcmp, strlen)

struct HashTable_00993460 {
    unsigned int m_numBuckets;
    int m_buckets[1];
    int Lookup(unsigned int hash, const char* name);
};

int HashTable_00993460::Lookup(unsigned int hash, const char* name) {
    int* buckets = m_buckets;
    unsigned int num = m_numBuckets;
    int offset = buckets[hash % num];
    if (offset == -1) return -1;
    char* entry = (char*)(buckets + num) + offset;
    do {
        char* s = entry + 4;
        if (strcmp(name, s) == 0) return *(int*)entry;
        entry = s + strlen(s) + 1;
    } while (*(int*)entry != -1);
    return -1;
}

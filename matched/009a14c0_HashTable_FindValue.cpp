// STATUS: MATCH
// FUNCTION: 0x009a14c0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Searches a hash table for a key and returns the place of its value, or zero.
// NAME: AkHashList_Exists_009a14c0

namespace Wwise {

struct HashNode {
    HashNode* next;
    unsigned int key;
    int val;
};

struct HashTable {
    int pad;
    HashNode* buckets[31];

    int* HashTable_FindValue(unsigned int key);
};

int* HashTable::HashTable_FindValue(unsigned int key) {
    HashNode* p = buckets[key % 31];
    while (p != 0) {
        if (p->key == key)
            return &p->val;
        p = p->next;
    }
    return 0;
}

}

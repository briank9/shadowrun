// STATUS: MATCH (explicit symbol + forceinline Find + early if (!p) return 2;)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets how strongly the sound environments act on a game object; returns 2 when it is not known.
// NAME: Wwise::RegistryMgr_SetEnvironmentValues
// FUNCTION: 009a1980 ?FindAndProcess@HashTable@@QAEHIHH@Z
struct Processor {
    int Process(int a2, int a3);
};
struct HashNode {
    HashNode* next;
    unsigned key;
    Processor* proc;
};
struct HashTable {
    char pad_0[0x28];
    HashNode* buckets[31];
    __forceinline Processor** Find(unsigned key) {
        HashNode* n = buckets[key % 31];
        while (n != 0) {
            if (n->key == key) return &n->proc;
            n = n->next;
        }
        return 0;
    }
    int FindAndProcess(unsigned key, int a2, int a3);
};
int HashTable::FindAndProcess(unsigned key, int a2, int a3) {
    Processor** p = Find(key);
    if (!p) return 2;
    return (*p)->Process(a2, a3);
}

// STATUS: MATCH
// Wwise::Sound_FreeHashBuckets
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes and frees all entries of a hash table with 31 chains.
// NAME: AkHashList_RemoveAll_009a24a0

namespace AK {
namespace MemoryMgr {
int __cdecl Free(long poolId, void* ptr);
}
}

struct Node {
    Node* next;
};

struct HashList {
    long poolId;
    Node* buckets[31];
    unsigned int count;

    void RemoveAll();
};

// FUNCTION: 009a24a0
void HashList::RemoveAll() {
    for (unsigned int i = 0; i < 31; ++i) {
        Node* p = buckets[i];
        while (p) {
            Node* next = p->next;
            AK::MemoryMgr::Free(poolId, p);
            p = next;
        }
        buckets[i] = 0;
    }
    count = 0;
}

// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Finds the entry with a given key in a hash table with 31 lists, or adds a new one; returns the place of its value.
namespace AK {
namespace MemoryMgr {
void* Malloc(long in_poolId, unsigned long in_uSize);
}
}

namespace Wwise {

struct Node {
    Node* m_next;
    unsigned int m_key;
    int m_val;
};

struct Map {
    long m_poolId;
    Node* m_buckets[31];
    unsigned int m_count;

    int* Find(unsigned int key, unsigned int idx) {
        Node* p = m_buckets[idx];
        while (p) {
            if (p->m_key == key)
                return &p->m_val;
            p = p->m_next;
        }
        return 0;
    }

    int* Map_GetOrCreateEntry(unsigned int key);
};

// FUNCTION: 009a1500
int* Map::Map_GetOrCreateEntry(unsigned int key) {
    unsigned int idx = key % 31;
    int* res = Find(key, idx);
    if (!res) {
        Node* n = (Node*)AK::MemoryMgr::Malloc(m_poolId, sizeof(Node));
        if (!n)
            return 0;
        n->m_next = m_buckets[idx];
        n->m_key = key;
        m_buckets[idx] = n;
        m_count++;
        res = &n->m_val;
    }
    return res;
}

} // namespace Wwise

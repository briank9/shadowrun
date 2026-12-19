// STATUS: 9.2% remove-loop and tail-call layout differs
// FLAGS: /O2 /Gy
struct Pair {
    void* a;
    void* b;
};
struct hkArrayPair {
    Pair* m_data;
    int m_size;
    int m_capacityAndFlags;
};
extern void __cdecl Helper_ac2250(void* p);

struct hkPairwiseCollisionFilter {
    int pad0;
    hkArrayPair m_disabledPairs;
    void removeEntity(void* entity);
};

// FUNCTION: 00b56590
void hkPairwiseCollisionFilter::removeEntity(void* entity) {
    for (int i = 0; i < m_disabledPairs.m_size; ) {
        if (m_disabledPairs.m_data[i].a == entity || m_disabledPairs.m_data[i].b == entity) {
            m_disabledPairs.m_size--;
            m_disabledPairs.m_data[i] = m_disabledPairs.m_data[m_disabledPairs.m_size];
        } else {
            ++i;
        }
    }
    Helper_ac2250(((char*)this - 0x30) ? this : 0);
}

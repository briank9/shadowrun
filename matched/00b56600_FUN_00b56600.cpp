// STATUS: MATCH - stock hkPairwiseCollisionFilter::disableCollisionsBetween
// FLAGS: /O2 /Gy
// DOES: [Physics] Disables collisions between two entities and starts listening to both, so the pair can be dropped when one is deleted.
struct hkEntityListener { virtual void v0(); };
extern "C" void __cdecl hkArrayUtil_reserveMore(void* array, int elemSize); // 0x00a4dc60
template<class T> struct hkSmallArray {
    T* m_data; unsigned short m_size, m_cap;
    inline int indexOf(const T& t) const { for (int i = 0; i < m_size; ++i) { if (m_data[i] == t) return i; } return -1; }
};
template<class T> struct hkArray {
    T* m_data; int m_size, m_cap;
    int getCapacity() const { return m_cap & 0x3fffffff; }
    inline int indexOf(const T& t) const { for (int i = 0; i < m_size; ++i) { if (m_data[i] == t) return i; } return -1; }
    inline void pushBack(const T& t) { if (m_size == getCapacity()) hkArrayUtil_reserveMore(this, sizeof(T)); m_data[m_size] = t; m_size++; }
};
struct hkEntity {
    char pad_0[0x1e0];
    hkSmallArray<hkEntityListener*> m_entityListeners;   // +0x1e0
    const hkSmallArray<hkEntityListener*>& getEntityListeners() const { return m_entityListeners; }
    void addEntityListener(hkEntityListener* l); // 0x00ac2680
};
inline void* operator new(unsigned, void* p) { return p; }
struct hkCollisionFilter { virtual void v0(); char pad[0x2c]; };
struct hkPairwiseCollisionFilter : hkCollisionFilter, hkEntityListener {
    struct CollisionPair {
        hkEntity *m_a, *m_b;
        inline CollisionPair(hkEntity* a, hkEntity* b) { if (a > b) { m_a = a; m_b = b; } else { m_a = b; m_b = a; } }
        bool operator==(const CollisionPair& o) const { return (m_a == o.m_a) && (m_b == o.m_b); }
    };
    hkArray<CollisionPair> m_disabledPairs;   // +0x34
    void disableCollisionsBetween(hkEntity* a, hkEntity* b);
};
// FUNCTION: 00b56600
void hkPairwiseCollisionFilter::disableCollisionsBetween(hkEntity* a, hkEntity* b)
{
    CollisionPair pair(a, b);
    if (m_disabledPairs.indexOf(pair) > 0) return; {
    m_disabledPairs.pushBack(pair);
    if (a->getEntityListeners().indexOf(this) < 0) a->addEntityListener(this);
    if (b->getEntityListeners().indexOf(this) < 0) b->addEntityListener(this);
    }
}

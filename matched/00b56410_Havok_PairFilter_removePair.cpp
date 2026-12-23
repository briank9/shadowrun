// STATUS: MATCH
// FLAGS: /O2 /Gy
// NAME: hkPairwiseCollisionFilter::enableCollisionsBetween
// DOES: [Physics] Takes a pair of bodies off the list of pairs that may not collide and stops listening to both bodies.
struct hkpEntityListener { virtual ~hkpEntityListener(); };
template<class T> struct hkArray {
    T* m_data; int m_size; int m_capacityAndFlags;
    __forceinline int indexOf(const T& t) const { for (int i = 0; i < m_size; i++) if (m_data[i] == t) return i; return -1; }
    __forceinline void removeAt(int i) { m_size--; m_data[i] = m_data[m_size]; }
};
template<class T> struct hkSmallArray {
    T* m_data; unsigned short m_size; unsigned short m_cap;
    __forceinline int indexOf(const T& t) const { for (int i = 0; i < m_size; i++) if (m_data[i] == t) return i; return -1; }
};
struct hkpEntity {
    char pad_0[0x1e0];
    hkSmallArray<hkpEntityListener*> m_listeners;   // +0x1e0
    void removeEntityListener(hkpEntityListener* l); // 0x00ac2250
};
struct Pair {
    hkpEntity* a; hkpEntity* b;
    Pair() {}
    __forceinline Pair(hkpEntity* x, hkpEntity* y) { if (x > y) { a = x; b = y; } else { a = y; b = x; } }
    __forceinline bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
};
struct Base30 { virtual ~Base30(); char pad[0x2c]; };
struct PairFilter : Base30, hkpEntityListener {
    hkArray<Pair> m_pairs;  // +0x34
    void removePair(hkpEntity* a, hkpEntity* b);
};
static __forceinline void Unlisten(PairFilter* self, hkpEntity* e) {
    if (e->m_listeners.indexOf(self) >= 0) e->removeEntityListener(self);
}
// FUNCTION: 00b56410
void PairFilter::removePair(hkpEntity* a, hkpEntity* b)
{
    PairFilter* self = this;
    Pair key(a, b);
    int i = self->m_pairs.indexOf(key);
    if (i >= 0) {
        self->m_pairs.removeAt(i);
        Unlisten(self, a);
        Unlisten(self, b);
    }
}

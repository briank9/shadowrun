// STATUS: 96.6% 87/87B pure eax/ecx register swap on final store
// FLAGS: /O2 /Gy
struct Collidable {
    char pad[0x10];
    signed char m_offset;
};
struct Pair {
    unsigned int a, b;
};
struct hkArrayPair {
    Pair* m_data;
    int m_size;
    int m_capacityAndFlags;
    int indexOf(const Pair& p) const {
        for (int i = 0; i < m_size; ++i) {
            if (m_data[i].a == p.a && m_data[i].b == p.b) {
                return i;
            }
        }
        return -1;
    }
};
struct hkPairwiseCollisionFilter {
    char pad[0x2c];
    hkArrayPair m_disabledPairs;
    void isCollisionEnabled(bool* out, const Collidable* a, const Collidable* b) const;
};

// FUNCTION: 00b56530
void hkPairwiseCollisionFilter::isCollisionEnabled(bool* out, const Collidable* a, const Collidable* b) const {
    unsigned int idA = (unsigned int)((const char*)a + a->m_offset);
    unsigned int idB = (unsigned int)((const char*)b + b->m_offset);
    Pair p;
    if (idA > idB) {
        p.a = idA;
        p.b = idB;
    } else {
        p.a = idB;
        p.b = idA;
    }
    *out = m_disabledPairs.indexOf(p) < 0;
}

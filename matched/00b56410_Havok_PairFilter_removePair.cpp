// FUNCTION: 00b56410
// FLAGS: /O2 /Gy
struct hkEntityListener {
    virtual ~hkEntityListener();
};

struct hkEntity {
    char pad_0[0x1e0];
    hkEntityListener** m_listeners_data;
    unsigned short m_listeners_size;
    unsigned short m_listeners_cap;

    int indexOfListener(hkEntityListener* l) const {
        for (int i = 0; i < (int)m_listeners_size; ++i) {
            if (m_listeners_data[i] == l) return i;
        }
        return -1;
    }
    void removeEntityListener(hkEntityListener* l); // 0x00ac2250
};

struct EntityPair {
    hkEntity* a;
    hkEntity* b;
};

struct Base30 {
    virtual ~Base30();
    char pad[0x2c];
};

struct PairFilter : public Base30, public hkEntityListener {
    EntityPair* m_pairs_data; // +0x34
    int m_pairs_size;         // +0x38
    int m_pairs_cap;          // +0x3c

    void removePair(hkEntity* a, hkEntity* b);
};

void PairFilter::removePair(hkEntity* a, hkEntity* b)
{
    hkEntity* first = (a > b) ? a : b;
    hkEntity* second = (a > b) ? b : a;

    int idx = -1;
    for (int i = 0; i < m_pairs_size; ++i) {
        if (m_pairs_data[i].a == first && m_pairs_data[i].b == second) {
            idx = i;
            break;
        }
    }
    if (idx < 0) return;

    m_pairs_data[idx] = m_pairs_data[--m_pairs_size];

    if (a->indexOfListener(this) >= 0) {
        a->removeEntityListener(this);
    }
    if (b->indexOfListener(this) >= 0) {
        b->removeEntityListener(this);
    }
}

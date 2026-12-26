// STATUS: MATCH
// DOES: [Physics] Adds a body to the list of those that touch nothing and listens for its end; tells whether it was new.
// NAME: hkDisableEntityCollisionFilter_addEntity
// Havok: add an entity to a filter/listener list if absent and register the +0x30 listener on it.
struct hkBool { char m_bool; hkBool(bool b) : m_bool(b) {} hkBool(const hkBool& o) : m_bool(o.m_bool) {} };

void hkArrayUtil_reserveMore(void* array, int elemSize);

template<class T> struct hkArray {
    T* m_data; int m_size; int m_capacityAndFlags;
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    int indexOf(const T& t) const {
        for (int i = 0; i < m_size; i++) { if (m_data[i] == t) return i; }
        return -1;
    }
    void pushBack(const T& t) {
        if (m_size == getCapacity()) hkArrayUtil_reserveMore(this, sizeof(T));
        m_data[m_size++] = t;
    }
};

template<class T> struct hkSmallArray {
    T* m_data; unsigned short m_size; unsigned short m_capacity;
    int indexOf(const T& t) const {
        for (int i = 0; i < m_size; i++) { if (m_data[i] == t) return i; }
        return -1;
    }
};

struct hkListener { int pad; };
struct hkEntity {
    char pad_0[0x1e0];
    hkSmallArray<hkListener*> m_listeners;
    void addListener(hkListener* l);
};

struct hkFilter {
    char pad_0[0x30];
    hkListener m_listener;           // 0x30
    hkArray<hkEntity*> m_entities;    // 0x34
    hkBool add(hkEntity* e);
};

// FUNCTION: 00b57d70
hkBool hkFilter::add(hkEntity* e)
{
    if (!e) return false;
    for (int i = 0; i < m_entities.m_size; i++) {
        if (m_entities.m_data[i] == e) return false;
    }
    m_entities.pushBack(e);
    hkListener* l = &m_listener;
    if (e->m_listeners.indexOf(l) < 0) e->addListener(l);
    return true;
}

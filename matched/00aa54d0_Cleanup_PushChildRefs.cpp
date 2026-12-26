// STATUS: MATCH
// DOES: [Physics] Collects all actions of the active and the sleeping islands of the world.
// NAME: hkWorld_CollectActions
template <class T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    T* begin() const { return m_data; }
    T* end() const { return m_data + m_size; }
    int getSize() const { return m_size; }
    T& operator[](int i) const { return m_data[i]; }
};

struct RefCollector {
    void add(void* p);           // 0xab7870
};

struct Child {
    char pad_0[0x3c];
    hkArray<void*> m_refs;       // +0x3c
};

struct Owner {
    char pad_0[0x28];
    hkArray<Child*> m_a;         // +0x28
    hkArray<Child*> m_b;         // +0x34
};

// FUNCTION: 00aa54d0
void Cleanup_PushChildRefs(Owner* o, RefCollector* c)
{
    for (Child** it = o->m_a.m_data; it != o->m_a.m_data + o->m_a.m_size; ++it) {
        hkArray<void*>& refs = (*it)->m_refs;
        for (int i = 0; i < refs.getSize(); i++)
            c->add(refs[i]);
    }
    for (Child** it = o->m_b.m_data; it != o->m_b.m_data + o->m_b.m_size; ++it) {
        hkArray<void*>& refs = (*it)->m_refs;
        for (int i = 0; i < refs.getSize(); i++)
            c->add(refs[i]);
    }
}

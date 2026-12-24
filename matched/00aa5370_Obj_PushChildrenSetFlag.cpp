// STATUS: MATCH
// DOES: [Physics] Adds the contents of the lists of all children to a collector and tells whether there were any children.
// FLAGS: /O2 /Gy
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
    void add(void* p);           // 0xab77a0
};

struct Child {
    char pad_0[0x4c];
    hkArray<void*> m_refs;       
};

struct hkBool { char v; hkBool(bool b) : v(b) {} };
struct Owner { char pad_0[0x28]; hkArray<Child*> m_a; };
// FUNCTION: 00aa5370
static __declspec(noinline) hkBool Push(Owner* o, RefCollector* c)
{
    for (Child** it = o->m_a.m_data; it != o->m_a.m_data + o->m_a.m_size; ++it) {
        hkArray<void*>& refs = (*it)->m_refs;
        for (int i = 0; i < refs.getSize(); i++)
            c->add(refs[i]);
    }
    return o->m_a.getSize() > 0;
}

// a caller, so that the static body is emitted
hkBool PushCaller(Owner* o, RefCollector* c) { return Push(o, c); }

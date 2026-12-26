// STATUS: MATCH
// DOES: [Physics] Collects the sleeping bodies of the world and tells whether there are any (from its use: for storing the world as physics systems).
// NAME: hkWorld_CollectInactiveBodies
template <class T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    int getSize() const { return m_size; }
    T& operator[](int i) const { return m_data[i]; }
};

struct hkBool {
    char m_bool;
    hkBool(bool b) { m_bool = (char)b; }
    hkBool(const hkBool& o) : m_bool(o.m_bool) {}
};

struct Elem {
    char pad_0[0x10];
    int m_10;
};

struct RefCollector {
    void add(Elem* p);           // 0xab77a0
};

struct Child {
    char pad_0[0x4c];
    hkArray<Elem*> m_refs;       // +0x4c
};

struct Owner {
    char pad_0[0x20];
    Child* m_main;               // +0x20
    char pad_24[0x10];
    hkArray<Child*> m_b;         // +0x34
};

// static: its hidden return pointer is copied (mov eax,ecx) only when the function is file-local
// FUNCTION: 00aa52a0
static hkBool Havok_HasActiveContacts(Owner* o, RefCollector* c)
{
    bool has = false;
    Child* m = o->m_main;
    if (m) {
        for (int i = 0; i < m->m_refs.getSize(); i++) {
            if (i != 0 || m->m_refs[0]->m_10 != 0)
                c->add(m->m_refs[i]);
        }
        has = m->m_refs.getSize() > 0;
    }
    for (Child** it = o->m_b.m_data; it != o->m_b.m_data + o->m_b.m_size; ++it) {
        hkArray<Elem*>& refs = (*it)->m_refs;
        for (int i = 0; i < refs.getSize(); i++)
            c->add(refs[i]);
    }
    return o->m_b.m_size > 0 || has;
}

// a caller so the static body is emitted
hkBool Havok_HasActiveContacts_Caller(Owner* o, RefCollector* c)
{
    hkBool r = Havok_HasActiveContacts(o, c);
    return r;
}

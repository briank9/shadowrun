// STATUS: 53.3% (46.8% -> 53.3%)
// FLAGS: /O2 /Gy
// FUNCTION: 00aa5370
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
    __forceinline void Push(RefCollector* c) { for (int i = 0; i < m_refs.getSize(); i++) c->add(m_refs[i]); }
};

struct hkBool { char v; hkBool(bool b) : v(b) {} };
struct Owner { char pad_0[0x28]; hkArray<Child*> m_a; };
hkBool Push(Owner* o, RefCollector* c) { for (Child** it = o->m_a.begin(); it != o->m_a.end(); ++it) (*it)->Push(c); return o->m_a.getSize() > 0; }

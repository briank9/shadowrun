// STATUS: MATCH
// DOES: [Containers] Inserts every key and value of another hkPointerMap into this object's map.
// FUNCTION: 00b52a10
// FLAGS: /O2 /Gy
struct hkBool { char m_bool; __forceinline hkBool(bool b) : m_bool(b) {} __forceinline operator bool() const { return m_bool != 0; } };
template<class T> struct hkPointerMapBase {
    typedef class Dummy* Iterator;
    T* m_elem; int m_numElems; int m_hashMod;
    __forceinline Iterator getIterator() const { int i; for (i = 0; i <= m_hashMod; ++i) { if (m_elem[i] != 0) break; } return reinterpret_cast<Iterator>(i); }
    __forceinline T getKey(Iterator i) const { return m_elem[(int)i]; }
    __forceinline T getValue(Iterator i) const { return m_elem[(int)i + (m_hashMod + 1)]; }
    __forceinline Iterator getNext(Iterator it) const { int i = (int)it; for (i += 1; i <= m_hashMod; ++i) { if (m_elem[i] != 0) break; } return reinterpret_cast<Iterator>(i); }
    __forceinline hkBool isValid(Iterator i) const { return (int)i <= m_hashMod; }
    void insert(T k, T v);
};
template<class K, class V> struct hkPointerMap {
    typedef typename hkPointerMapBase<unsigned long>::Iterator Iterator;
    hkPointerMapBase<unsigned long> m_map;
    __forceinline Iterator getIterator() const { return m_map.getIterator(); }
    __forceinline K getKey(Iterator i) const { return (K)m_map.getKey(i); }
    __forceinline V getValue(Iterator i) const { return (V)m_map.getValue(i); }
    __forceinline Iterator getNext(Iterator i) const { return m_map.getNext(i); }
    __forceinline hkBool isValid(Iterator i) const { return m_map.isValid(i); }
    __forceinline void insert(K k, V v) { m_map.insert((unsigned long)k, (unsigned long)v); }
};
typedef hkPointerMap<const void*, void*> M;
struct Owner_b52a10 {
    int pad00[2];
    M m_map;
    void addAll(const Owner_b52a10& s);
};
void Owner_b52a10::addAll(const Owner_b52a10& s) {
    for (M::Iterator i = s.m_map.getIterator(); s.m_map.isValid(i); i = s.m_map.getNext(i)) {
        m_map.insert(s.m_map.getKey(i), s.m_map.getValue(i));
    }
}

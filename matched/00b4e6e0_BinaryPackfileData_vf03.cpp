// STATUS: MATCH
// DOES: [Data] Calls the finish function of the class of every loaded object in the map, then empties the map.
// FLAGS: /O2 /Gy
struct hkClassLite { int a, b; void (__cdecl *m_finish)(void* obj); };
struct PointerMap {
    int* m_elem; int m_numElems; int m_hashMod;
    void clear();                                           // 0xa4ca00
    __forceinline int getIterator() const { int i = 0; for (; i <= m_hashMod; ++i) if (m_elem[i] != 0) break; return i; }
    __forceinline int getNext(int it) const { int i = it + 1; for (; i <= m_hashMod; ++i) if (m_elem[i] != 0) break; return i; }
    __forceinline bool isValid(int it) const { return it <= m_hashMod; }
    __forceinline int getKey(int it) const { return m_elem[it]; }
    __forceinline int getValue(int it) const { return m_elem[m_hashMod + 1 + it]; }
};
struct BinaryPackfileData { char m_pad00[0x0c]; PointerMap m_map; void vf03(); };
// FUNCTION: 00b4e6e0
void BinaryPackfileData::vf03()
{
    for (int it = m_map.getIterator(); m_map.isValid(it); it = m_map.getNext(it)) {
        void* obj = (void*)m_map.getKey(it);
        void (__cdecl *f)(void*) = ((const hkClassLite*)m_map.getValue(it))->m_finish;
        if (f) f(obj);
    }
    m_map.clear();
}

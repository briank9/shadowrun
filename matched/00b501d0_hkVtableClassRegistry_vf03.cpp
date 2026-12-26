// STATUS: MATCH
// DOES: [Reflection] Finds the class of an object from its vtable, or returns 0.
// NAME: hkVtableClassRegistry_getClassFromVirtualInstance
#define HK_NULL 0
typedef unsigned long hkUlong;
struct hkMapU {
    hkUlong getWithDefault(hkUlong k, hkUlong d) const;
};
template<class K, class V> struct hkPointerMap {
    hkMapU m_map;
    inline V getWithDefault(K key, V def) const { return (V)m_map.getWithDefault(hkUlong(key), hkUlong(def)); }
};
struct hkClass;
struct hkVtableClassRegistry {
    int pad0[2];
    hkPointerMap<const void*, const hkClass*> m_08;
    const hkClass* vf03(const void* obj) const;
};
// FUNCTION: 00b501d0
const hkClass* hkVtableClassRegistry::vf03(const void* obj) const {
    return m_08.getWithDefault(*(const void* const*)obj, 0);
}

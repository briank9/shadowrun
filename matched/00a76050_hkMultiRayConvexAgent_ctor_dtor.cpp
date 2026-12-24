// STATUS: MATCH
// DOES: [Havok] Constructor of a collision agent that keeps one shape key per ray in an in-place array and sets all keys to 0xffff.
// FLAGS: /O2 /Gy /MD
// FUNCTION: 00a76050
struct hkArrayUtil { static void __cdecl _reserve(void* arr, int cap, int elemSize); }; // 0xa4dbe0
template<class T> struct hkArray {
    T* m_data; int m_size; int m_capacityAndFlags;
    __forceinline hkArray(T* p, int size, int cap) : m_data(p), m_size(size), m_capacityAndFlags(cap | 0x80000000) {}
    __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    __forceinline void reserve(int n) { int c = getCapacity(); if (c < n) { int c2 = c * 2; hkArrayUtil::_reserve(this, n < c2 ? c2 : n, sizeof(T)); } }
    __forceinline void setSize(int n) { reserve(n); m_size = n; }
    __forceinline void setSize(int n, const T& v) { setSize(n); for (int i = 0; i < n; i++) m_data[i] = v; }
    __forceinline T& operator[](int i) { return m_data[i]; }
};
template<class T, int N> struct hkInplaceArray : hkArray<T> { T m_storage[N]; __forceinline hkInplaceArray() : hkArray<T>(m_storage, 0, N) {} };
struct hkReferencedObject { virtual ~hkReferencedObject(); unsigned short m_memSize; short m_ref; hkReferencedObject() : m_ref(1) {} };
struct hkCollisionAgent : hkReferencedObject { void* m_mgr; hkCollisionAgent(void* mgr) : m_mgr(mgr) {} };
struct Shape { char p[0x14]; int m_count; };
struct Body { const Shape* m_shape; };
struct hkMultiRayConvexAgent : hkCollisionAgent { // vtable 0xfce024
    hkInplaceArray<unsigned short, 4> m_keys;
    hkMultiRayConvexAgent(const Body& a, const Body& b, const void* input, void* mgr);
    virtual ~hkMultiRayConvexAgent();
};
hkMultiRayConvexAgent::hkMultiRayConvexAgent(const Body& a, const Body& b, const void* input, void* mgr) : hkCollisionAgent(mgr) {
    int n = a.m_shape->m_count; m_keys.setSize(n); for (int i = 0; i < n; i++) m_keys[i] = 0xffff;
}

// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Constructor of the tyre marks of a car: one for each wheel with a number of points.
// NAME: hkTyremarksInfo_ctor_00b70280
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;                      // 0x195b754
struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct hkArrayUtil { static void __cdecl _reserve(void* array, int reqElem, int sizeElem); };
template<class T> struct hkArray {
    T* m_data; int m_size; int m_capacityAndFlags;
    __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    __forceinline void reserve(int n) { int c = getCapacity(); if (c < n) { int req = (n < 2 * c) ? 2 * c : n; hkArrayUtil::_reserve(this, req, sizeof(T)); } }
    __forceinline void setSize(int n) { reserve(n); m_size = n; }
    T& operator[](int i) { return m_data[i]; }
};
struct hkReferencedObject {
    short m_memSizeAndFlags; short m_referenceCount;
    __forceinline hkReferencedObject() : m_referenceCount(1) {}
    virtual ~hkReferencedObject();
    static void* operator new(unsigned n) { void* p = hkThreadMemory::getInstance().allocateChunk(n, 0xb); ((hkReferencedObject*)p)->m_memSizeAndFlags = (short)n; return p; }
    static void operator delete(void*);
};
struct Owner;
struct Desc { char pad[0x20]; signed char count; };
struct Child : hkReferencedObject {
    int m_8, m_c; hkArray<int> m_arr;   // 0x1c bytes
    __forceinline Child() { m_8 = m_c = 0; m_arr.m_size = 0; }
    virtual ~Child();
    void Init(Owner* owner);                                    // 0x00b6fd80
};
struct Self : hkReferencedObject {
    float m_8; float m_c; hkArray<Child*> m_arr;   // arr at +0x10
    Self(const Desc* d, Owner* owner);
};
// FUNCTION: 00b70280
Self::Self(const Desc* d, Owner* owner)
{
    m_8 = 0.0f; m_c = 0.0f;
    m_arr.setSize(d->count);
    for (int i = 0; i < m_arr.m_size; ++i) {
        Child* c = new Child();
        c->Init(owner);
        m_arr[i] = c;
    }
}

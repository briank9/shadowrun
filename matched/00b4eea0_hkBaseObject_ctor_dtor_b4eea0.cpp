// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Reflection] Destroys the list of Havok versions and gives its lists of classes back.
// NAME: hkVersionRegistry_dtor
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_hkThreadMemoryTls;   // 0x195b754
struct hkThreadMemory { void deallocateChunk(void* p, int nbytes, int cls);   // 0x00a49ce0
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); } };
struct hkBool { char m; operator bool() const { return m != 0; } };
struct hkBaseObject { virtual ~hkBaseObject() {} };
struct hkReferencedObject : hkBaseObject {
    unsigned short m_memSizeAndFlags; short m_referenceCount;
    static void operator delete(void*);
    virtual ~hkReferencedObject();
    __forceinline void removeReference() { if (m_memSizeAndFlags != 0) { if (--m_referenceCount == 0) delete this; } }
};
template<class T> struct hkArray {
    T* m_data; int m_size; int m_capacityAndFlags;
    __forceinline ~hkArray() { if ((m_capacityAndFlags & 0x80000000) == 0) { int cap = m_capacityAndFlags & 0x3fffffff; hkThreadMemory& m = hkThreadMemory::getInstance(); m.deallocateChunk(m_data, cap * sizeof(T), 0x15); } }
};
struct PointerMapBase {
    typedef int Iterator;
    int m_f[3];
    Iterator getIterator() const;                // 0x00bdaea0
    hkBool isValid(Iterator it) const;           // 0x00bdaf40
    void isValid2(hkBool& out, Iterator it) const;
    hkReferencedObject* getValue(Iterator it) const;   // 0x00bdaed0
    Iterator getNext(Iterator it) const;         // 0x00bdaf10
    void clear();                                // 0x00bdb290
    ~PointerMapBase();                           // 0x00bdb340
};
struct hkVersionRegistry : hkBaseObject { int pad4;
    hkArray<void*> m_updaters;
    PointerMapBase m_map;
    virtual ~hkVersionRegistry();
};
// FUNCTION: 00b4eea0
hkVersionRegistry::~hkVersionRegistry() {
    PointerMapBase::Iterator it = m_map.getIterator();
    for (;;) { hkBool ok = m_map.isValid(it); if (!ok) break; m_map.getValue(it)->removeReference(); it = m_map.getNext(it); }
    m_map.clear();
}

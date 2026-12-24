// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Havok] Constructor of the default built-in type registry: creates the type info, class name and vtable class registries and fills them from the built-in lists.
// Stock Havok: hkDefaultBuiltinTypeRegistry constructor (creates the three default registries and fills them).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;                  // 0x195b754
struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);              // 0xa49c70
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct hkTypeInfo;
struct hkClass;
extern const hkTypeInfo* g_typeInfos[];                    // 0xf2eb48
extern const hkClass* g_classes[];                         // 0xf2e6d0
struct hkReferencedObject {
    virtual ~hkReferencedObject();
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    __forceinline hkReferencedObject() : m_referenceCount(1) {}
    __forceinline void* operator new(unsigned int nbytes) {
        hkReferencedObject* b = (hkReferencedObject*)hkThreadMemory::getInstance().allocateChunk(nbytes, 0x13);
        b->m_memSizeAndFlags = (unsigned short)nbytes;
        return b;
    }
};
struct hkStringMap { int a, b, c; hkStringMap(); };        // 0xbdb2f0
struct hkPointerMap { int a, b, c; hkPointerMap(); };      // 0xa4d860
struct hkTypeInfoRegistry : hkReferencedObject {
    virtual void v1(); virtual void v2(); virtual void v3();
    virtual void registerList(const hkTypeInfo* const* infos);
    hkStringMap m_map;
    __forceinline hkTypeInfoRegistry() {}
};
struct hkClassNameRegistry : hkReferencedObject {
    virtual void v1();
    virtual void registerClass(const hkClass* c);
    hkStringMap m_map;
    __forceinline hkClassNameRegistry() {}
    __forceinline void registerList(const hkClass* const* classes) {
        const hkClass* const* p = classes; while (*p) { registerClass(*p); ++p; }
    }
};
struct hkVtableClassRegistry : hkReferencedObject {
    virtual void v1();
    hkPointerMap m_map;
    __forceinline hkVtableClassRegistry() {}
    void registerList(const hkClass* const* classes, const hkTypeInfo* const* infos);   // 0xb529d0
};
struct hkBuiltinTypeRegistry : hkReferencedObject {
    __forceinline hkBuiltinTypeRegistry() {}
};
struct hkDefaultBuiltinTypeRegistry : hkBuiltinTypeRegistry {
    hkTypeInfoRegistry* m_typeInfoRegistry;
    hkClassNameRegistry* m_classNameRegistry;
    hkVtableClassRegistry* m_vtableClassRegistry;
    hkDefaultBuiltinTypeRegistry();
};

// FUNCTION: 00b50340
hkDefaultBuiltinTypeRegistry::hkDefaultBuiltinTypeRegistry() {
    m_typeInfoRegistry = new hkTypeInfoRegistry();
    m_typeInfoRegistry->registerList(g_typeInfos);
    m_classNameRegistry = new hkClassNameRegistry();
    m_classNameRegistry->registerList(g_classes);
    m_vtableClassRegistry = new hkVtableClassRegistry();
    m_vtableClassRegistry->registerList(g_classes, g_typeInfos);
}

// STATUS: MATCH (gen_clusters: C06)
// DOES: [Memory] Gives the memory of a Havok object back; its size is stored in the object.
// NAME: HavokObject_operatorDelete_00b72090
// Class-level operator delete of a hkReferencedObject subclass (HK_DECLARE_CLASS_ALLOCATOR, memory class 0x33):
// the chunk size is the object's m_memSizeAndFlags.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

struct hkReferencedObject {
    void* vfptr;
    unsigned short m_memSizeAndFlags;                  // +0x04
    short m_referenceCount;                            // +0x06
    static void operator delete(void* p);
};

// FUNCTION: 00b72090
void hkReferencedObject::operator delete(void* p)
{
    hkReferencedObject* b = static_cast<hkReferencedObject*>(p);
    hkThreadMemory::getInstance().deallocateChunk(p, b->m_memSizeAndFlags, 0x33);
}

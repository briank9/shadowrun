// STATUS: MATCH (gen_clusters: C06)
// DOES: [Memory] Gives a Havok object back to the memory object of the thread; the size is noted in the object.
// NAME: hkReferencedObject_Delete_00a3d4f0
// Class-level operator delete of a hkReferencedObject subclass (HK_DECLARE_CLASS_ALLOCATOR, memory class 0x36):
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

// FUNCTION: 00a3d4f0
void hkReferencedObject::operator delete(void* p)
{
    hkReferencedObject* b = static_cast<hkReferencedObject*>(p);
    hkThreadMemory::getInstance().deallocateChunk(p, b->m_memSizeAndFlags, 0x36);
}

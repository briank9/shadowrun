// STATUS: MATCH (gen_clusters: C10)
// DOES: [Memory] Gets memory for a Havok object from the memory object of the thread and notes its size in the object.
// NAME: hkReferencedObject_New_00a4ffa0
// Class-level operator new of a hkReferencedObject subclass (HK_DECLARE_CLASS_ALLOCATOR, memory class 0x13):
// allocate from the thread's hkThreadMemory and remember the size in m_memSizeAndFlags.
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
    static void* operator new(unsigned int nbytes);
};

// FUNCTION: 00a4ffa0
void* hkReferencedObject::operator new(unsigned int nbytes)
{
    hkReferencedObject* b = static_cast<hkReferencedObject*>(hkThreadMemory::getInstance().allocateChunk(nbytes, 0x13));
    b->m_memSizeAndFlags = static_cast<unsigned short>(nbytes);
    return b;
}

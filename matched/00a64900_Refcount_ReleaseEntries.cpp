// STATUS: MATCH
// DOES: [Physics] Gives up all child shapes of a part of an extended mesh and frees the list.
// NAME: hkExtendedMeshShape_ShapesSubpart_releaseShapes
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
    void deallocateChunk(void*, int, int);
    static hkThreadMemory& getInstance() {
        return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls);
    }
};
struct hkReferencedObject {
    virtual ~hkReferencedObject();
    unsigned short sizeAndFlags;
    short references;
    void removeReference() {
        if (sizeAndFlags) {
            --references;
            if (!references)
                delete this;
        }
    }
};
struct RefList {
    char pad[0x18];
    hkReferencedObject** entries;
    int count;
    void releaseEntries();
};
inline void freeEntries(hkReferencedObject** entries, int count) {
    hkThreadMemory& memory = hkThreadMemory::getInstance();
    memory.deallocateChunk(entries, count * sizeof(*entries), 0x25);
}

// FUNCTION: 00a64900
void RefList::releaseEntries() {
    for (int i = 0; i < count; ++i)
        entries[i]->removeReference();
    freeEntries(entries, count);
}

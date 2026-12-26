// STATUS: MATCH (/O2 /Gy, MI scalar deleting dtor)
// FUNCTION: 00b691e0
// FLAGS: /O2 /Gy
// DOES: [Physics] Destroys a hkRejectRayChassisListener and frees its memory if asked to.
// NAME: hkRejectRayChassisListener_DeletingDestructor
extern "C" unsigned long g_tls;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
struct hkThreadMemory {
    void deallocateChunk(void* p, int sz, int cls);
};
struct hkBaseObject {
    virtual ~hkBaseObject() {}
};
struct hkReferencedObject : public hkBaseObject {
    unsigned short m_size;
    short m_ref;
    static void operator delete(void* p) {
        hkThreadMemory* m = (hkThreadMemory*)TlsGetValue(g_tls);
        m->deallocateChunk(p, ((hkReferencedObject*)p)->m_size, 0xb);
    }
};
struct hkPhantomOverlapListener {
    virtual ~hkPhantomOverlapListener() {}
};
struct hkRejectRayChassisListener : public hkReferencedObject, public hkPhantomOverlapListener {
    virtual ~hkRejectRayChassisListener();
};
hkRejectRayChassisListener::~hkRejectRayChassisListener() {}

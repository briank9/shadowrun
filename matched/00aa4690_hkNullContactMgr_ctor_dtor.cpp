// STATUS: MATCH
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NOTE: no-code knobs: Tn (x ? x : x) on dis and world, and one empty if/else with _ReadWriteBarrier; they only steer registers and the load order.
// DOES: [Physics] Registers the three default contact manager factories (constraint, report, none) with the collision dispatcher.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;     // 0x195b754
struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cl);  // 0xa49c70
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
static __forceinline unsigned short Sz(unsigned n) { unsigned short k = (unsigned short)n; return k; }
template<class T> __forceinline T Tn(T x) { return x ? x : x; }
struct hkBaseObject { virtual ~hkBaseObject() {} };
struct hkReferencedObject : hkBaseObject {
    unsigned short m_memSizeAndFlags;   // +4
    mutable short m_referenceCount;     // +6
    hkReferencedObject() : m_referenceCount(1) {}
    void removeReference() const { if (m_memSizeAndFlags != 0) { if (--m_referenceCount == 0) delete this; } }
    static void operator delete(void* p);
};
#define HK_NEW(CL) static void* operator new(unsigned n, hkThreadMemory& m) { hkReferencedObject* b = static_cast<hkReferencedObject*>(m.allocateChunk((int)n, CL)); b->m_memSizeAndFlags = (unsigned short)n; return b; } static void* operator new(unsigned n) { hkReferencedObject* b = static_cast<hkReferencedObject*>(hkThreadMemory::getInstance().allocateChunk((int)n, CL)); b->m_memSizeAndFlags = static_cast<unsigned short>(n); return b; } static void operator delete(void* p);
struct hkpContactMgrFactory : hkReferencedObject { virtual void createContactMgr() = 0; };
struct hkpWorld;
struct hkpSimpleConstraintContactMgrFactory : hkpContactMgrFactory {
    HK_NEW(0x20)
    hkpWorld* m_world;
    hkpSimpleConstraintContactMgrFactory(hkpWorld* mgr);   // 0xacb420
    virtual void createContactMgr();
};
struct hkpReportContactMgrFactory : hkpContactMgrFactory {
    HK_NEW(0x20)
    hkpWorld* m_world;
    hkpReportContactMgrFactory(hkpWorld* mgr);             // 0xacacb0
    virtual void createContactMgr();
};
struct hkpContactMgr : hkReferencedObject {
    int m_type;
    hkpContactMgr(int type) : m_type(type) {}
};
struct hkpNullContactMgr : hkpContactMgr {
    hkpNullContactMgr() : hkpContactMgr(3) {}
    virtual ~hkpNullContactMgr();
};
struct hkpNullContactMgrFactory : hkpContactMgrFactory {
    HK_NEW(4)
    hkpNullContactMgr m_contactMgr;
    hkpNullContactMgrFactory() {}
    virtual void createContactMgr();
};
struct hkpCollisionDispatcher {
    void registerContactMgrFactory(hkpContactMgrFactory* fac, int responseType);   // 0xa90380
};

// FUNCTION: 00aa4690
void registerContactMgrFactories(hkpWorld* world, hkpCollisionDispatcher* dis)
{
    hkpCollisionDispatcher* d = Tn(dis);
    hkpWorld* w = Tn(world);
    hkpContactMgrFactory* a = new hkpSimpleConstraintContactMgrFactory(w);
    hkThreadMemory& mem = hkThreadMemory::getInstance();
    { int z = (int)a; if (z > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); } hkpContactMgrFactory* b = new (mem) hkpReportContactMgrFactory(w);
    
    hkpContactMgrFactory* c = new hkpNullContactMgrFactory();
    
    d->registerContactMgrFactory(a, 1);
    { int z = (int)c; if (z > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); }
    d->registerContactMgrFactory(b, 2);
    d->registerContactMgrFactory(c, 3);
    
    a->removeReference();
    b->removeReference();
    c->removeReference();
}

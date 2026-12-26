// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Creates the agent for two boxes; when the margin is large compared to the skin of a box, the general convex agent is used instead.
// NAME: hkBoxBoxAgent_create
// hkBoxBoxAgent::createBoxBoxAgent: falls back to the GSK agent when the tolerance is large compared to a box radius
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
    void* allocateChunk(int nbytes, int cls);          // 0xa49c70
};
struct hkShape { char pad_0[0x2c]; float m_radius; };
struct hkBoxShape : hkShape { float getRadius() const { return m_radius; } };
struct hkCdBody { const hkShape* m_shape; const hkShape* getShape() const { return m_shape; } };
struct hkCollisionInput { void* m_dispatcher; float m_tolerance; float getTolerance() const { return m_tolerance; } };
struct hkContactMgr;
struct __declspec(novtable) hkBaseObject { virtual ~hkBaseObject() {} };
struct __declspec(novtable) hkReferencedObject : hkBaseObject {
    unsigned short m_memSizeAndFlags;
    signed short m_referenceCount;
    hkReferencedObject() : m_referenceCount(1) {}
    void* operator new(unsigned nbytes) {
        hkReferencedObject* b = (hkReferencedObject*)hkThreadMemory::getInstance().allocateChunk((int)nbytes, 0x1d);
        b->m_memSizeAndFlags = (unsigned short)nbytes;
        return b;
    }
    void operator delete(void* p);
};
struct __declspec(novtable) hkCollisionAgent : hkReferencedObject {
    hkContactMgr* m_contactMgr;
    hkCollisionAgent(hkContactMgr* mgr) : m_contactMgr(mgr) {}
};
struct hkBoxBoxManifold { unsigned short m_s[0x20]; hkBoxBoxManifold(); };   // 0xa94ce0
struct hkBoxBoxAgent : hkCollisionAgent {
    int m_padc;
    hkBoxBoxManifold m_manifold;
    __forceinline hkBoxBoxAgent(hkContactMgr* mgr) : hkCollisionAgent(mgr) {}
    static hkCollisionAgent* createBoxBoxAgent(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkContactMgr* mgr);
};
struct hkGskfAgent {
    static hkCollisionAgent* createGskfAgent(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkContactMgr* mgr);   // 0xa94eb0
};

// FUNCTION: 00a81af0
hkCollisionAgent* hkBoxBoxAgent::createBoxBoxAgent(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkContactMgr* mgr)
{
    const hkBoxShape* boxA = (const hkBoxShape*)bodyA.getShape();
    const hkBoxShape* boxB = (const hkBoxShape*)bodyB.getShape();
    if (input.getTolerance() >= (float)(boxA->getRadius() * 1.999f) || input.getTolerance() >= (float)(boxB->getRadius() * 1.999f))
        return hkGskfAgent::createGskfAgent(bodyA, bodyB, input, mgr);
    return new hkBoxBoxAgent(mgr);
}

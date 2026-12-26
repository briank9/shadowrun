// FUNCTION: 00acadc0
// STATUS: MATCH
// DOES: [Physics] Creates a reporting contact manager for two bodies.
// NAME: hkReportContactMgr_Factory_createContactMgr

extern char g_00fe9bcc[];
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsThreadMemory; // 0x195b754

struct hkMemory {
    void* allocateChunk(int size, int memType);
};

static __forceinline hkMemory& getMem() {
    return *(hkMemory*)TlsGetValue(g_tlsThreadMemory);
}

struct Body {
    char pad[0x6a];
    unsigned short m_val;
};

struct Collidable {
    char pad[0x10];
    signed char m_ownerOffset;
    Body* getOwner() const {
        return (Body*)((char*)this + m_ownerOffset);
    }
};

struct hkReportContactMgr {
    void** vftable;
    unsigned short m_memSizeAndFlags;
    unsigned short m_referenceCount;
    int m_type;
    void* m_world;
    Body* m_bodyA;
    Body* m_bodyB;
    unsigned short m_min;
};

struct Factory {
    void** vftable;
    int pad4;
    void* m_world;

    hkReportContactMgr* create(const Collidable* cA, const Collidable* cB, void* unused);
};

hkReportContactMgr* Factory::create(const Collidable* cA, const Collidable* cB, void* unused) {
    (void)unused;
    Body* a = cA->getOwner();
    Body* b = cB->getOwner();
    hkReportContactMgr* mgr = (hkReportContactMgr*)getMem().allocateChunk(0x1c, 0x20);
    mgr->m_memSizeAndFlags = 0x1c;
    void* w = m_world;
    mgr->m_referenceCount = 1;
    mgr->m_type = 1;
    mgr->vftable = (void**)g_00fe9bcc;
    unsigned short vb = b->m_val;
    unsigned short va = a->m_val;
    unsigned short m = (va < vb) ? va : vb;
    mgr->m_bodyB = b;
    mgr->m_bodyA = a;
    mgr->m_world = w;
    mgr->m_min = m;
    return mgr;
}

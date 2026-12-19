// FUNCTION: 0x00a85ea0
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c- /GS-
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsSlot; // 0x195b754

struct hkMemory {
    void* alloc(int size, int tag); // 0xa49c70
};

struct hkDispatcher {
    virtual void v0(); virtual void v1();
    virtual int checkSwap(void* a, void* b, void* mgr); // +0x08
};

struct hkMgr {
    char m_pad[0xc];
    hkDispatcher* m_disp; // +0x0c
};

struct hkAgent {
    void* vft;
    unsigned short m_size;
    short m_ref;
    void* operator new(unsigned int sz) {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsSlot);
        hkAgent* p = (hkAgent*)mem->alloc((int)sz, 0x1d);
        p->m_size = (unsigned short)sz;
        return p;
    }
};

struct hkShapeCollectionAgent : hkAgent {
    char m_pad[0x38 - 8];
    hkShapeCollectionAgent(void* a, void* b, hkMgr* mgr, void* d); // 0xa8a070
};

struct hkConvexListAgent : hkAgent {
    char m_pad[0x90 - 8];
    hkConvexListAgent(void* a, void* b, hkMgr* mgr, void* d); // 0xa85380
};

struct hkGskfAgent : hkAgent {
    char m_pad[0x80 - 8];
    hkGskfAgent(void* a, void* b, void* c); // 0xa94e80
};

struct hkSymmetricAgent : hkShapeCollectionAgent {
    virtual void sym_v();
    hkSymmetricAgent(void* a, void* b, hkMgr* mgr, void* d)
        : hkShapeCollectionAgent(b, a, mgr, a) {}
};

struct hkPredGskfAgent : hkGskfAgent {
    virtual void pred_v();
    hkPredGskfAgent(void* a, void* b, void* c)
        : hkGskfAgent(a, b, c) {}
};

void* __cdecl hkSymmetricAgent_create(void* a, void* b, hkMgr* mgr, void* d) {
    if (!d) {
        return new hkShapeCollectionAgent(a, b, mgr, 0);
    }
    int r = mgr->m_disp->checkSwap(b, a, mgr);
    if (r == 0) {
        return new hkConvexListAgent(a, b, mgr, d);
    }
    if (r == 1) {
        return new hkSymmetricAgent(a, b, mgr, d);
    }
    if (r == 2) {
        return new hkPredGskfAgent(a, b, a);
    }
    return 0;
}

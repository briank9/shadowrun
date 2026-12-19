// STATUS: 15.4% agent factory allocation/init order differs
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tlsIndex;

struct hkMemory {
    void* allocateChunk(int size, int cls);
};

struct hkAgent {
    void* vtbl;
    unsigned short m_size;
};

struct hkBvTreeStreamAgent : public hkAgent {
    hkBvTreeStreamAgent(void* a, void* b, void* c, void* d);
};

struct hkShapeCollectionAgent : public hkAgent {
    hkShapeCollectionAgent(void* a, void* b, void* c, void* d);
};

void* operator new(unsigned int size, void* p) { return p; }

static inline hkAgent* allocAgent(int size) {
    hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
    hkAgent* a = (hkAgent*)mem->allocateChunk(size, 0x1d);
    a->m_size = (unsigned short)size;
    return a;
}

struct hkDispatcher {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual int getType(void* a, void* b, void* c) = 0;
};

struct hkCollisionInput {
    char pad00[0xc];
    hkDispatcher* m_dispatcher;
};

struct hkSymmetricBvTreeAgent : public hkBvTreeStreamAgent {
    hkSymmetricBvTreeAgent(void* a, void* b, void* c, void* d)
        : hkBvTreeStreamAgent(b, a, c, d) {}
};

// FUNCTION: 00a73100
hkAgent* __cdecl hkSymmetricAgent_create(void* a, void* b, hkCollisionInput* c, void* d) {
    if (d == 0) {
        return new (allocAgent(0x40)) hkSymmetricBvTreeAgent(a, b, c, 0);
    }
    switch (c->m_dispatcher->getType(a, b, c)) {
    case 0:
    case 2:
        return new (allocAgent(0x40)) hkBvTreeStreamAgent(a, b, c, d);
    case 1:
        return new (allocAgent(0x38)) hkShapeCollectionAgent(a, b, c, d);
    default:
        return 0;
    }
}

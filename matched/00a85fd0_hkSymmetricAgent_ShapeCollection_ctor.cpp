// STATUS: MATCH 100.0%
// FUNCTION: 00a85fd0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy
// DOES: [Physics] Chooses and creates the agent for a convex list with the bodies swapped: list agent, collection agent or general convex agent, as the dispatcher decides.
// NAME: hkConvexListAgent_createSwapped

inline void* __cdecl operator new(unsigned int, void* p) { return p; }

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tls_0195b754;

struct hkMemory {
    void* __thiscall alloc(int size, int align);
};

static inline void* hkAlloc(int size) {
    hkMemory* mem = (hkMemory*)TlsGetValue(g_tls_0195b754);
    void* p = mem->alloc(size, 0x1d);
    *(unsigned short*)((char*)p + 4) = (unsigned short)size;
    return p;
}

struct hkDispatcher {
    virtual void v00();
    virtual void v04();
    virtual int getAgentType(void* a, void* b, void* env);
};

struct hkProcessCollisionInput {
    char pad[0x0c];
    hkDispatcher* dispatcher;
};

struct hkCollisionAgent {
    virtual void v00();
};

struct hkShapeCollectionAgent : hkCollisionAgent {
    char pad[0x34];
    hkShapeCollectionAgent(void* a, void* b, void* env, void* mgr);
};

struct hkSymmetricShapeCollectionAgent : hkShapeCollectionAgent {
    virtual void v00() {}
    __forceinline hkSymmetricShapeCollectionAgent(void* a, void* b, void* env)
        : hkShapeCollectionAgent(b, a, env, 0) {}
};

struct hkConvexListAgent : hkCollisionAgent {
    char pad[0x8c];
    hkConvexListAgent(void* a, void* b, void* env, void* mgr);
};

struct hkSymmetricConvexListAgent : hkConvexListAgent {
    virtual void v00() {}
    __forceinline hkSymmetricConvexListAgent(void* a, void* b, void* env, void* mgr)
        : hkConvexListAgent(b, a, env, mgr) {}
};

struct hkGskfAgent : hkCollisionAgent {
    char pad[0x7c];
    hkGskfAgent(void* a, void* b, void* mgr);
};

struct hkPredGskfAgent : hkGskfAgent {
    virtual void v00() {}
    __forceinline hkPredGskfAgent(void* a, void* b, void* mgr)
        : hkGskfAgent(a, b, mgr) {}
};

extern "C" void* __cdecl createAgent_00a85fd0(void* a, void* b, hkProcessCollisionInput* env, void* mgr) {
    if (mgr != 0) {
        int type = env->dispatcher->getAgentType(a, b, env);
        switch (type) {
            case 0:
                return new (hkAlloc(0x90)) hkSymmetricConvexListAgent(a, b, env, mgr);
            case 1:
                return new (hkAlloc(0x38)) hkShapeCollectionAgent(a, b, env, mgr);
            case 2:
                return new (hkAlloc(0x80)) hkPredGskfAgent(a, b, mgr);
            default:
                return 0;
        }
    }
    return new (hkAlloc(0x38)) hkSymmetricShapeCollectionAgent(a, b, env);
}

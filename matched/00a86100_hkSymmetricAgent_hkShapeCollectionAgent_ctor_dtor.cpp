// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
extern "C" {
    extern unsigned int g_hkTlsIndex;
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned int dwTlsIndex);
    extern void* g_vt_fce7ac[];
    extern void* g_vt_fcdf7c[];
    extern void* g_vt_fce4e4[];
}

struct hkMemory {
    void* allocateChunk(int nbytes, int tag); // 0xa49c70
};

struct hkShape {
    virtual void vf0();
    virtual void vf1();
    virtual int vf2(void* a1, void* a2, void* a3);
};

struct hkBody {
    char pad[0xc];
    hkShape* m_shape;
};

struct hkAgentBase {
    virtual void vf0();
    unsigned short m_memSizeAndFlags;
    static __declspec(noinline) void* AllocAgent(unsigned int n) {
        hkMemory* m = (hkMemory*)TlsGetValue(g_hkTlsIndex);
        hkAgentBase* p = (hkAgentBase*)m->allocateChunk((int)n, 0x1d);
        p->m_memSizeAndFlags = (unsigned short)n;
        return p;
    }
};

struct Agent90 : hkAgentBase {
    char pad[0x90 - 8];
    Agent90(void* a1, void* a2, hkBody* b, void* mgr); // 0xa85380
};

struct Agent38 : hkAgentBase {
    char pad[0x38 - 8];
    Agent38(void* a1, void* a2, hkBody* b, void* mgr); // 0xa8a070
};

struct Agent80 : hkAgentBase {
    char pad[0x80 - 8];
    Agent80(void* a1, void* a2, hkBody* b, void* mgr); // 0xa94e80
};

__declspec(noinline) void* operator new(unsigned int, void* p) { return p; }

// FUNCTION: 00a86100
void* __cdecl createShapeCollectionAgent(void* a1, void* a2, hkBody* a3, void* mgr) {
    if (mgr != 0) {
        switch (a3->m_shape->vf2(a1, a2, a3)) {
        case 0: {
            Agent90* p = new (hkAgentBase::AllocAgent(sizeof(Agent90))) Agent90(a2, a1, a3, mgr);
            *(void***)p = g_vt_fce7ac;
            return p;
        }
        case 1:
            return new (hkAgentBase::AllocAgent(sizeof(Agent38))) Agent38(a1, a2, a3, mgr);
        case 2:
            switch (a3->m_shape->vf2(a2, a1, a3)) {
            case 0:
                return new (hkAgentBase::AllocAgent(sizeof(Agent90))) Agent90(a1, a2, a3, mgr);
            case 1: {
                Agent38* p = new (hkAgentBase::AllocAgent(sizeof(Agent38))) Agent38(a2, a1, a3, mgr);
                *(void***)p = g_vt_fcdf7c;
                return p;
            }
            case 2: {
                Agent80* p = new (hkAgentBase::AllocAgent(sizeof(Agent80))) Agent80(a1, a2, a3, mgr);
                *(void***)p = g_vt_fce4e4;
                return p;
            }
            }
        }
        return 0;
    }
    return new (hkAgentBase::AllocAgent(sizeof(Agent38))) Agent38(a1, a2, a3, 0);
}

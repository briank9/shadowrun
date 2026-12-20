// STATUS: 6.6% reconstructing Havok::hk_00b1bcb0 (__cdecl) from disassembly
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemTlsSlot; // 0x0195b754

struct hkThreadMemory {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void* allocateChunk(int nbytes); // +0x14
    char pad04[0x1c];
    char* m_stackCur; // +0x20
    char pad24[0x08];
    char* m_stackEnd; // +0x2c
};

static __forceinline void* hkStackAlloc(int bytes) {
    hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_hkThreadMemTlsSlot);
    int aligned = (bytes + 0x0f) & ~0x0f;
    char* cur = mem->m_stackCur;
    char* next = cur + aligned;
    if (next <= mem->m_stackEnd) {
        mem->m_stackCur = next;
        return cur;
    }
    return mem->allocateChunk(aligned);
}

static __forceinline void hkStackFree(void* p, int bytes) {
    hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_hkThreadMemTlsSlot);
    int aligned = (bytes + 0x0f) & ~0x0f;
    if (p) {
        mem->m_stackCur = (char*)p;
        (void)aligned;
    }
}

struct hkEntity;
struct hkWorld {
    char pad00[0x50];
    int m_numEntities; // +0x50
};

struct hkEntity {
    char pad00[0x68];
    unsigned short m_index; // +0x68
    char pad6a[0x26];
    hkWorld* m_world;       // +0x90
    char pad94[0x14];
    unsigned char m_type;   // +0xa8
    char pada9[0x07];
    char m_motion[0x40];    // +0xb0
    char m_transform[0x40]; // +0xf0
};

struct hkPairInfo {
    float m_time;        // +0x00
    hkEntity* m_bodyA;   // +0x04
    hkEntity* m_bodyB;   // +0x08
    char pad0c[0x20];
};

struct hkLocalEntityArray {
    hkEntity** m_data;
    int m_size;
    int m_capacityAndFlags;

    __forceinline hkLocalEntityArray(int cap) {
        m_size = 0;
        m_capacityAndFlags = 0x80000000;
        if (cap > 0) {
            m_data = (hkEntity**)hkStackAlloc(cap * 4);
            m_capacityAndFlags = cap | 0x80000000;
        } else {
            m_data = 0;
        }
    }
    __forceinline ~hkLocalEntityArray() {
        hkStackFree(m_data, (m_capacityAndFlags & 0x3fffffff) * 4);
    }
};

struct hkInplaceBuf {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
    char m_storage[0x40];

    __forceinline hkInplaceBuf() {
        m_data = m_storage;
        m_size = 0;
        m_capacityAndFlags = 0x80000040;
    }
};

extern "C" {
    void __cdecl hk_b3f820(void* transform, float time, void* motion);
    void __cdecl hk_b42520(void* a, void* b, void* c);
    void __cdecl hk_a49ce0(void* a);
    void __cdecl hk_bf33b0(void* a, void* b);
    int  __cdecl hk_ad3b60(void* a);
    void __cdecl hk_b1a510(void* a, void* b, void* c);
    void __cdecl hk_b1a8d0(void* a, void* b);
    void __cdecl hk_ad39c0(void* a);
    void __cdecl hk_ad3ec0(void* a, void* b);
    void __cdecl hk_ad4020(void* a, void* b);
    int  __cdecl hk_b1dc30(void* a, void* b);
    void __cdecl hk_a4dbe0(void* a, void* b);
    void __cdecl hk_b19860(void* a, void* b);
    void __cdecl hk_b19920(void* a, void* b);
    void __cdecl hk_ad39f0(void* a);
    int  __cdecl hk_b199e0(void* a);
    int  __cdecl hk_b1ae20(void* a, void* b);
    void __cdecl hk_bf6bb0(void* a, void* b);
    void __cdecl hk_b1ac40(void* a, void* b);
    void __cdecl hk_ad1c80(void* a, void* b);
    void __cdecl hk_b40240(void* a, void* b);
    void __cdecl hk_ad3f60(void* a, void* b);
    void __cdecl hk_b1ad20(void* a, void* b);
}

// FUNCTION: 00b1bcb0
extern "C" int __cdecl hk_00b1bcb0(
    void* p0,
    void* p1,
    hkPairInfo* pair,
    void* p3,
    int p4,
    int* p5,
    unsigned char** stateTable)
{
    (void)p0; (void)p1; (void)p3; (void)p4; (void)p5;
    __declspec(align(16)) char workBuf[0x360];
    hkInplaceBuf localBuf;
    hkWorld* world = (pair->m_bodyA->m_type != 7) ? pair->m_bodyA->m_world : pair->m_bodyB->m_world;
    hkLocalEntityArray bodies(world->m_numEntities);

    hkEntity* a = pair->m_bodyA;
    if (a->m_type != 7) {
        bodies.m_data[bodies.m_size++] = a;
        hk_b3f820(a->m_transform, pair->m_time, a->m_motion);
        (*stateTable)[a->m_index] = 2;
    }

    hkEntity* b = pair->m_bodyB;
    if (b->m_type != 7) {
        bodies.m_data[bodies.m_size++] = b;
        hk_b3f820(b->m_transform, pair->m_time, b->m_motion);
        (*stateTable)[b->m_index] = 2;
    }

    hk_b42520(workBuf, a, b);
    hk_b42520(workBuf + 0x40, b, a);

    if (bodies.m_size == 0) {
        hk_a49ce0(workBuf);
        hk_a49ce0(workBuf + 0x40);
        return 0;
    }

    hk_bf33b0(workBuf + 0x80, &localBuf);
    int n = hk_ad3b60(workBuf + 0x80);
    if (n > 0) {
        hk_b1a510(workBuf + 0x80, &bodies, stateTable);
        hk_b1a8d0(workBuf + 0x80, &localBuf);
        hk_ad39c0(workBuf + 0x80);
        hk_ad3ec0(workBuf + 0x80, workBuf + 0xc0);
    }

    if (hk_ad3b60(workBuf + 0x80) != 0) {
        hk_ad4020(workBuf + 0x80, workBuf + 0x100);
    }

    if (hk_b1dc30(workBuf + 0x100, workBuf + 0x140)) {
        hk_a4dbe0(&localBuf, workBuf + 0x100);
        hk_b19860(workBuf + 0x140, &bodies);
        hk_b19920(workBuf + 0x140, &localBuf);
        hk_ad39f0(workBuf + 0x140);
    }

        for (int i = 0; i < bodies.m_size; ++i) {
        hkEntity* e = bodies.m_data[i];
        hk_ad39f0(e);
        if (hk_b199e0(e)) {
            if (hk_b1ae20(e, workBuf + 0x180)) {
                hk_bf6bb0(e, workBuf + 0x180);
            }
            if (hk_b199e0(e) && hk_b1ae20(e, workBuf + 0x1c0)) {
                hk_b1ac40(e, workBuf + 0x1c0);
                hk_ad1c80(e, &localBuf);
            }
        }
        if (hk_b1ae20(e, workBuf + 0x200)) {
            hk_b1ac40(e, workBuf + 0x200);
            hk_ad1c80(e, &localBuf);
        }
        if (hk_b1dc30(e, workBuf + 0x240) && hk_b1dc30(e, workBuf + 0x280)) {
            hk_b40240(workBuf + 0x240, workBuf + 0x280);
            hk_ad3f60(e, workBuf + 0x240);
            hk_b1ad20(e, workBuf + 0x280);
            hk_ad1c80(e, &localBuf);
        }
    }

    hk_a49ce0(workBuf + 0x80);
    hk_a49ce0(workBuf + 0x40);
    hk_a49ce0(workBuf);
    return 1;
}

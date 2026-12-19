// FUNCTION: 00b5c8f0 ?vf02@hkCharacterProxy@@QAEXPAUManifoldIn@@0@Z
// STATUS: PARTIAL
// FLAGS: /O2 /Gy

typedef unsigned int uint;
typedef unsigned char uchar;

extern "C" void* __stdcall TlsGetValue(uint idx);
extern "C" uint g_tlsIndex;

struct hkTempAlloc {
    void* pad_00[5];
    void* (__thiscall *alloc)(hkTempAlloc*, int size);
    void (__thiscall *free)(hkTempAlloc*, void* p);
};

struct hkThreadMem {
    void* (__thiscall **vtbl)(void*);
    int pad_04[7];
    char* m_stackCur; // 0x20
    int pad_24;
    char* m_stackTop; // 0x28
    char* m_stackEnd; // 0x2c

    void FreeBlock(void* p, int size, int align);
};

struct hkCollidable {
    char pad00[0x10];
    signed char m_ownerOffset;
    char pad11[0x07];
    signed char m_type;
};

struct ManifoldPoint {
    float m_00;
    float m_04;
    float m_08;
    float m_0c;
    float m_10;
    float m_14;
    float m_18;
    float m_1c;
    int m_20;
    int m_24;
    hkCollidable* m_28;
    int m_2c;

    __forceinline void copyFrom(const ManifoldPoint& o) {
        m_00 = o.m_00; m_04 = o.m_04; m_08 = o.m_08; m_0c = o.m_0c;
        m_10 = o.m_10; m_14 = o.m_14; m_18 = o.m_18; m_1c = o.m_1c;
        m_20 = o.m_20; m_24 = o.m_24; m_28 = o.m_28; m_2c = o.m_2c;
    }
};

struct ManifoldIn {
    int pad00[4];
    ManifoldPoint* m_data; // 0x10
    int m_size;            // 0x14
};

struct hkListener {
    void** vtbl;
};

extern "C" void __cdecl Buffer_GrowDoubleCopy(void* arr, int elemSize);
extern "C" void __cdecl hk_00ac2250(void* ent, void* listener);
extern "C" void __cdecl hk_00ac3ef0(void* ent, void* listener);
extern "C" void __cdecl hk_00ac2680(void* ent, void* listener);
extern "C" void __cdecl hk_00ac3f90(void* ent, void* listener);

struct hkCharacterProxy {
    char pad00[0x74];
    ManifoldPoint* m_manifold; // 0x74
    int m_manifoldSize;        // 0x78
    uint m_manifoldCap;        // 0x7c
    hkListener** m_listeners;  // 0x80
    int m_numListeners;        // 0x84
    int pad88;
    void** m_bodies;           // 0x8c
    int m_numBodies;           // 0x90
    uint m_capBodies;          // 0x94
    void** m_phantoms;         // 0x98
    int m_numPhantoms;         // 0x9c
    uint m_capPhantoms;        // 0xa0

    float contactDist(const ManifoldPoint* a, const ManifoldPoint* b);
    int findContact(const ManifoldPoint* p);
    void vf02(ManifoldIn* inManifold, ManifoldIn* extra);
};

typedef void (__thiscall *NotifyFn)(hkListener*, const ManifoldPoint*);

void hkCharacterProxy::vf02(ManifoldIn* inManifold, ManifoldIn* extra) {
    for (int i = 0; i < m_numBodies; ++i) {
        hk_00ac2250(m_bodies[i], (char*)this + 8);
    }
    m_numBodies = 0;
    for (int i = 0; i < m_numPhantoms; ++i) {
        hk_00ac3ef0(m_phantoms[i], (char*)this + 0xc);
    }
    m_numPhantoms = 0;

    float minDist = 3.402823466e+38f;
    int origSize = inManifold->m_size;
    hkThreadMem* mem = (hkThreadMem*)TlsGetValue(g_tlsIndex);
    int allocBytes = (origSize * 0x30 + 0x10) & ~0xf;
    ManifoldPoint* tmp;
    if (mem->m_stackCur + allocBytes <= mem->m_stackEnd) {
        tmp = (ManifoldPoint*)mem->m_stackCur;
        mem->m_stackCur += allocBytes;
    } else {
        typedef void* (__thiscall *AllocFn)(hkThreadMem*, int);
        tmp = (ManifoldPoint*)((AllocFn)mem->vtbl[5])(mem, allocBytes);
    }
    uint tmpCap = (uint)origSize | 0x80000000u;

    int tmpSize = inManifold->m_size;
    for (int i = 0; i < tmpSize; ++i) {
        tmp[i].copyFrom(inManifold->m_data[i]);
        if (tmp[i].m_1c < minDist) {
            minDist = tmp[i].m_1c;
        }
    }

    for (int i = m_manifoldSize - 1; i >= 0; --i) {
        float best = 1.1f;
        int bestIdx = -1;
        ManifoldPoint* dst = &m_manifold[i];
        for (int j = 0; j < tmpSize; ++j) {
            float d = contactDist(&tmp[j], dst);
            if (d < best) {
                best = d;
                bestIdx = j;
            }
        }
        if (bestIdx >= 0) {
            ManifoldPoint* src = &tmp[bestIdx];
            if (src->m_28 != dst->m_28) {
                for (int l = m_numListeners - 1; l >= 0; --l) {
                    ((NotifyFn)m_listeners[l]->vtbl[3])(m_listeners[l], dst);
                }
                for (int l = m_numListeners - 1; l >= 0; --l) {
                    ((NotifyFn)m_listeners[l]->vtbl[2])(m_listeners[l], src);
                }
            }
            dst->copyFrom(*src);
            --tmpSize;
            src->copyFrom(tmp[tmpSize]);
        } else {
            for (int l = m_numListeners - 1; l >= 0; --l) {
                ((NotifyFn)m_listeners[l]->vtbl[3])(m_listeners[l], dst);
            }
            --m_manifoldSize;
            m_manifold[i].copyFrom(m_manifold[m_manifoldSize]);
        }
    }

    for (int i = 0; i < tmpSize; ++i) {
        ManifoldPoint* src = &tmp[i];
        if ((double)src->m_1c == (double)minDist) {
            int found = findContact(src);
            if (found < 0) {
                for (int l = m_numListeners - 1; l >= 0; --l) {
                    ((NotifyFn)m_listeners[l]->vtbl[2])(m_listeners[l], src);
                }
                if (m_manifoldSize == (int)(m_manifoldCap & 0x3fffffffu)) {
                    Buffer_GrowDoubleCopy(&m_manifold, 0x30);
                }
                m_manifold[m_manifoldSize++].copyFrom(*src);
            } else {
                ManifoldPoint* dst = &m_manifold[found];
                if (src->m_28 != dst->m_28) {
                    for (int l = m_numListeners - 1; l >= 0; --l) {
                        ((NotifyFn)m_listeners[l]->vtbl[3])(m_listeners[l], dst);
                    }
                    for (int l = m_numListeners - 1; l >= 0; --l) {
                        ((NotifyFn)m_listeners[l]->vtbl[2])(m_listeners[l], src);
                    }
                }
                dst->copyFrom(*src);
            }
        }
    }

    if (extra->m_size > 0) {
        ManifoldPoint* p = extra->m_data;
        if (findContact(p) == -1) {
            for (int l = m_numListeners - 1; l >= 0; --l) {
                ((NotifyFn)m_listeners[l]->vtbl[2])(m_listeners[l], p);
            }
            if (m_manifoldSize == (int)(m_manifoldCap & 0x3fffffffu)) {
                Buffer_GrowDoubleCopy(&m_manifold, 0x30);
            }
            m_manifold[m_manifoldSize++].copyFrom(*p);
        }
    }

    for (int i = m_manifoldSize - 1; i > 0; --i) {
        for (int j = i - 1; j >= 0; --j) {
            if (contactDist(&m_manifold[i], &m_manifold[j]) < 0.1) {
                for (int l = m_numListeners - 1; l >= 0; --l) {
                    ((NotifyFn)m_listeners[l]->vtbl[3])(m_listeners[l], &m_manifold[i]);
                }
                --m_manifoldSize;
                m_manifold[i].copyFrom(m_manifold[m_manifoldSize]);
                break;
            }
        }
    }

    for (int i = 0; i < m_manifoldSize; ++i) {
        hkCollidable* c = m_manifold[i].m_28;
        if (c->m_type == 1) {
            void* ent = (char*)c + c->m_ownerOffset;
            if (ent) {
                int idx = -1;
                for (int k = 0; k < m_numBodies; ++k) {
                    if (m_bodies[k] == ent) { idx = k; break; }
                }
                if (idx == -1) {
                    hk_00ac2680(ent, (char*)this + 8);
                    if (m_numBodies == (int)(m_capBodies & 0x3fffffffu)) {
                        Buffer_GrowDoubleCopy(&m_bodies, 4);
                    }
                    m_bodies[m_numBodies++] = ent;
                }
            }
        }
        c = m_manifold[i].m_28;
        if (c->m_type == 2) {
            void* ent = (char*)c + c->m_ownerOffset;
            if (ent) {
                int idx = -1;
                for (int k = 0; k < m_numPhantoms; ++k) {
                    if (m_phantoms[k] == ent) { idx = k; break; }
                }
                if (idx == -1) {
                    hk_00ac3f90(ent, (char*)this + 0xc);
                    if (m_numPhantoms == (int)(m_capPhantoms & 0x3fffffffu)) {
                        Buffer_GrowDoubleCopy(&m_phantoms, 4);
                    }
                    m_phantoms[m_numPhantoms++] = ent;
                }
            }
        }
    }

    mem = (hkThreadMem*)TlsGetValue(g_tlsIndex);
    mem->m_stackCur = (char*)tmp;
    if ((char*)tmp == mem->m_stackTop) {
        typedef void (__thiscall *FreeFn)(hkThreadMem*, void*);
        ((FreeFn)mem->vtbl[6])(mem, tmp);
    }
    if ((int)tmpCap >= 0) {
        mem = (hkThreadMem*)TlsGetValue(g_tlsIndex);
        mem->FreeBlock(tmp, (int)((tmpCap & 0x3fffffffu) * 0x30), 0x15);
    }
}

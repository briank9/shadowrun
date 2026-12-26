// FUNCTION: 00b43be0
// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Animation] Destroys a ragdoll: gives its bodies and joints back.
// NAME: hkaRagdollInstance_dtorBody

extern char g_00f2011c[];
extern char g_00feb080[];
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsThreadMemory; // 0x195b754

struct hkMemory {
    void deallocateChunk(void* p, int size, int memType); // 0xa49ce0
};

static __forceinline hkMemory& getMem() {
    return *(hkMemory*)TlsGetValue(g_tlsThreadMemory);
}

template <typename T>
struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;

    ~hkArray() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            getMem().deallocateChunk(m_data, cap * (int)sizeof(T), 0x15);
        }
    }
};

struct hkReferencedObject {
    void** vftable;
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;

    void removeReference_00ac1820();
};

struct hkBaseObject {
    void** vftable;
    ~hkBaseObject() {
        vftable = (void**)g_00f2011c;
    }
};

struct hkRagdollInstance : hkBaseObject {
    int pad4;
    hkArray<hkReferencedObject*> m_rigidBodies; // +0x08
    hkArray<hkReferencedObject*> m_constraints; // +0x14

    ~hkRagdollInstance();
};

hkRagdollInstance::~hkRagdollInstance() {
    vftable = (void**)g_00feb080;
    for (int i = 0; i < m_rigidBodies.m_size; ++i) {
        m_rigidBodies.m_data[i]->removeReference_00ac1820();
    }
    for (int i = 0; i < m_constraints.m_size; ++i) {
        hkReferencedObject* c = m_constraints.m_data[i];
        if (c->m_memSizeAndFlags != 0) {
            if (--c->m_referenceCount == 0) {
                typedef void (__thiscall *DtorFn)(hkReferencedObject*, int);
                ((DtorFn)c->vftable[0])(c, 1);
            }
        }
    }
}

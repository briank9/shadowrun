// STATUS: MATCH
// FUNCTION: 00ab7940
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Destroys a physics system and gives the references to everything in it back.
// NAME: hkPhysicsSystem_dtor
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_tlsIndex;

struct hkMemory {
    void deallocateChunk(void* p, int nbytes, int cls);
};

struct hkReferencedObject {
    virtual ~hkReferencedObject() {}
    short m_memSizeAndFlags;
    short m_referenceCount;

    void removeReference() const {
        if (m_memSizeAndFlags != 0) {
            if (--const_cast<short&>(m_referenceCount) == 0) {
                delete this;
            }
        }
    }
};

struct NamedObj {
    void release();
};

template <typename T>
struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;

    ~hkArray() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
            mem->deallocateChunk(m_data, cap * (int)sizeof(T), 0x15);
        }
    }
};

struct hkBaseObject {
    virtual ~hkBaseObject() {}
};

struct hkPhysicsSystem : public hkBaseObject {
    int m_pad;
    hkArray<NamedObj*> m_rigidBodies;
    hkArray<hkReferencedObject*> m_constraints;
    hkArray<hkReferencedObject*> m_actions;
    hkArray<NamedObj*> m_phantoms;

    virtual ~hkPhysicsSystem();
};

hkPhysicsSystem::~hkPhysicsSystem() {
    {
        int n = m_rigidBodies.m_size;
        for (int i = 0; i < n; ++i) {
            m_rigidBodies.m_data[i]->release();
        }
    }
    {
        int n = m_phantoms.m_size;
        for (int i = 0; i < n; ++i) {
            m_phantoms.m_data[i]->release();
        }
    }
    {
        int n = m_constraints.m_size;
        for (int i = 0; i < n; ++i) {
            m_constraints.m_data[i]->removeReference();
        }
    }
    {
        int n = m_actions.m_size;
        for (int i = 0; i < n; ++i) {
            if (m_actions.m_data[i]) {
                m_actions.m_data[i]->removeReference();
            }
        }
    }
}

// STATUS: MATCH
// FUNCTION: 00b43a50
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy
// DOES: [Animation] Constructor of a ragdoll: keeps bodies, joints and the skeleton, with references.
// NAME: hkaRagdollInstance_ctor
// 00b43a50  hkRagdollInstance::ctor_dtor
// SIZE: 387

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsSlot;

struct hkMemory {
    void* allocateChunk(int n, int type);
    void deallocateChunk(void* p, int n, int type);
};

static inline hkMemory* getMem() {
    return (hkMemory*)TlsGetValue(g_tlsSlot);
}

struct hkReferencedObject {
    unsigned short m_memSizeAndFlags; // +4
    signed short m_referenceCount;  // +6
    virtual ~hkReferencedObject() {}
    hkReferencedObject() : m_referenceCount(1) {}
    void addReference() const {
        if (m_memSizeAndFlags != 0) {
            const_cast<hkReferencedObject*>(this)->m_referenceCount++;
        }
    }
};

struct hkRigidBody {
    void addReference();
};

template <typename T>
struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;

    hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}

    __forceinline void copyFrom(const hkArray<T>& other) {
        int cap = m_capacityAndFlags & 0x3fffffff;
        if (cap < other.m_size) {
            if ((m_capacityAndFlags & 0x80000000) == 0) {
                getMem()->deallocateChunk(m_data, cap * sizeof(T), 0x15);
            }
            m_data = (T*)getMem()->allocateChunk(other.m_size * sizeof(T), 0x15);
            m_capacityAndFlags = (m_capacityAndFlags & 0x40000000) | other.m_size;
        }
        int n = other.m_size;
        m_size = n;
        T* d = m_data;
        const T* s = other.m_data;
        for (int i = 0; i < n; i++) {
            d[i] = s[i];
        }
    }
};

struct hkRagdollInstance : hkReferencedObject {
    hkArray<hkRigidBody*> m_rigidBodies;            // 0x08
    hkArray<hkReferencedObject*> m_constraints;     // 0x14
    void* m_skeleton;                               // 0x20

    hkRagdollInstance(const hkArray<hkRigidBody*>& bodies,
                      const hkArray<hkReferencedObject*>& constraints,
                      void* skeleton);
};

hkRagdollInstance::hkRagdollInstance(const hkArray<hkRigidBody*>& bodies,
                                     const hkArray<hkReferencedObject*>& constraints,
                                     void* skeleton)
    : m_skeleton(skeleton)
{
    m_rigidBodies.copyFrom(bodies);
    m_constraints.copyFrom(constraints);
    for (int i = 0; i < m_rigidBodies.m_size; i++) {
        m_rigidBodies.m_data[i]->addReference();
    }
    for (int i = 0; i < m_constraints.m_size; i++) {
        m_constraints.m_data[i]->addReference();
    }
}

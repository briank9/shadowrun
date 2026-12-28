// STATUS: MATCH
// NAME: hkRagdollInstance::vf02
// DOES: [Physics] Makes a copy of the ragdoll: clones every rigid body, clones every constraint between the new bodies, builds a new ragdoll from them and gives up its own references.
// Havok hkpRagdollInstance::clone
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkThreadMemoryTls;                // 0x195b754
void hkArrayUtil_reserve(void* array, int numElem, int elemSize);   // 0xa4dbe0
struct hkThreadMemory {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void* onStackOverflow(int nbytes);
    virtual void onStackUnderflow(void* p);
    char pad_4[0x1c];
    char* m_stackCurrent;                                // +0x20
    char pad_24[4];
    char* m_stackBase;                                   // +0x28
    char* m_stackEnd;                                    // +0x2c
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
    void* allocateChunk(int nbytes, int cls);            // 0xa49c70
    void deallocateChunk(void* p, int nbytes, int cls);  // 0xa49ce0
    void* allocateStack(int nbytesin) {
        int nbytes = (nbytesin + 16) & ~15;
        char* current = m_stackCurrent;
        char* next = current + nbytes;
        if (next <= m_stackEnd) { m_stackCurrent = next; return current; }
        return onStackOverflow(nbytes);
    }
    void deallocateStack(void* p) { m_stackCurrent = (char*)p; if (p == m_stackBase) onStackUnderflow(p); }
};
template <typename T> __forceinline T* hkAllocateStack(int n) { return (T*)hkThreadMemory::getInstance().allocateStack(n * sizeof(T)); }
template <typename T> __forceinline void hkDeallocateStack(T* p) { hkThreadMemory::getInstance().deallocateStack(p); }
template <typename T> __forceinline void hkDeallocateChunk(T* const& p, int n, int cls) { hkThreadMemory::getInstance().deallocateChunk(p, n * sizeof(T), cls); }

template <typename T> struct hkArray {
    T* m_data; int m_size; int m_capacityAndFlags;
    enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
    __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags(DONT_DEALLOCATE_FLAG) {}
    __forceinline ~hkArray() { if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) hkDeallocateChunk<T>(m_data, getCapacity(), 0x15); }
    __forceinline int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
    __forceinline int getSize() const { return m_size; }
    __forceinline T& operator[](int i) { return m_data[i]; }
    __forceinline const T& operator[](int i) const { return m_data[i]; }
    __forceinline void reserve(int n) {
        const int capacity = getCapacity();
        if (capacity < n) { int cap2 = 2 * capacity; hkArrayUtil_reserve(this, (n < cap2) ? cap2 : n, sizeof(T)); }
    }
    __forceinline void setSize(int n) { reserve(n); m_size = n; }
};
template <typename T> struct hkLocalArray : hkArray<T> {
    T* m_localMemory;
    __forceinline hkLocalArray(int capacity) {
        m_data = hkAllocateStack<T>(capacity); m_capacityAndFlags = capacity | DONT_DEALLOCATE_FLAG; m_localMemory = m_data;
    }
    __forceinline ~hkLocalArray() { hkDeallocateStack<T>(m_localMemory); }
};
struct hkReferencedObject {
    unsigned short m_memSizeAndFlags; short m_referenceCount;
    __forceinline hkReferencedObject() {}
    virtual ~hkReferencedObject();
    __forceinline void removeReference() { if (m_memSizeAndFlags != 0) { --m_referenceCount; if (m_referenceCount == 0) delete this; } }
};
struct hkpRigidBody : hkReferencedObject {
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual hkpRigidBody* clone() const;
    void removeReference();                              // 0xac1820
};
struct hkpConstraintInstance : hkReferencedObject {
    hkpConstraintInstance* clone(hkpRigidBody* entityA, hkpRigidBody* entityB) const;    // 0xabdb90
};
struct hkaSkeleton { const char* m_name; short* m_parentIndices; };
struct hkpRagdollInstance : hkReferencedObject {
    hkArray<hkpRigidBody*> m_rigidBodies;                // +0x08
    hkArray<hkpConstraintInstance*> m_constraints;       // +0x14
    const hkaSkeleton* m_skeleton;                       // +0x20
    hkpRagdollInstance(const hkArray<hkpRigidBody*>& rigidBodies, const hkArray<hkpConstraintInstance*>& constraints, const hkaSkeleton* skeleton);  // 0xb43a50
    __forceinline void* operator new(unsigned int nbytes) {
        hkReferencedObject* b = (hkReferencedObject*)hkThreadMemory::getInstance().allocateChunk(nbytes, 0xd); b->m_memSizeAndFlags = (unsigned short)nbytes; return b;
    }
    __forceinline void operator delete(void* p) {}
    virtual hkpRagdollInstance* clone() const;
};

// FUNCTION: 00b43cb0
hkpRagdollInstance* hkpRagdollInstance::clone() const
{
    const int numBodies = m_rigidBodies.getSize();
    const int numConstraints = m_constraints.getSize();
    hkLocalArray<hkpRigidBody*> rigidBodies(numBodies);
    rigidBodies.setSize(numBodies);
    hkLocalArray<hkpConstraintInstance*> constraints(numConstraints);
    constraints.setSize(numConstraints);
    { for (int i = 0; i < numBodies; i++) rigidBodies[i] = m_rigidBodies[i]->clone(); }
    { for (int i = 0; i < numConstraints; i++) {
        hkpRigidBody* a = rigidBodies[i + 1]; hkpRigidBody* b = rigidBodies[m_skeleton->m_parentIndices[i + 1]];
        constraints[i] = m_constraints[i]->clone(a, b);
    } }
    hkpRagdollInstance* ragdoll = new hkpRagdollInstance(rigidBodies, constraints, m_skeleton);
    { for (int i = 0; i < numBodies; i++) rigidBodies[i]->removeReference(); }
    { for (int i = 0; i < numConstraints; i++) constraints[i]->removeReference(); }
    return ragdoll;
}

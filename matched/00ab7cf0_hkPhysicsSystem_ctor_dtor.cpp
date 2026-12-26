// STATUS: MATCH
// FUNCTION: 00ab7cf0
// NAME: hkPhysicsSystem::ctor_dtor
// SIZE: 1162
// FLAGS: /O2 /Gy
// DOES: [Physics] Makes a copy of a physics system with copies of all bodies, phantoms, constraints and actions, connected to each other as before.
// hkPhysicsSystem::clone (stock Havok).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls_0195b754;

struct hkThreadMemory {
    void* allocateChunk(int nbytes, int memoryType);
    void deallocateChunk(void* p, int nbytes, int memoryType);
    static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls_0195b754); }
};
struct hkArrayUtil { static void _reserve(void* array, int numElem, int sizeElem); };

template <class T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
    __forceinline ~hkArray() { releaseMemory(); }
    __forceinline void releaseMemory() {
        if ((m_capacityAndFlags & 0x80000000) == 0)
            hkThreadMemory::getInstance().deallocateChunk(m_data, getCapacity() * sizeof(T), 0x15);
    }
    __forceinline int getSize() const { return m_size; }
    __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    __forceinline T& operator[](int i) { return m_data[i]; }
    __forceinline const T& operator[](int i) const { return m_data[i]; }
    __forceinline int indexOf(const T& t) const {
        for (int i = 0; i < m_size; ++i) {
            if (m_data[i] == t)
                return i;
        }
        return -1;
    }
    __forceinline void reserve(int n) {
        const int capacity = getCapacity();
        if (capacity < n) {
            int cap2 = 2 * capacity;
            int newSize = (n < cap2) ? cap2 : n;
            hkArrayUtil::_reserve(this, newSize, sizeof(T));
        }
    }
    __forceinline void setSize(int n) { reserve(n); m_size = n; }
};

struct hkReferencedObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    __forceinline hkReferencedObject() : m_referenceCount(1) {}
    virtual ~hkReferencedObject() {}
    static __forceinline void* operator new(unsigned int n) {
        hkReferencedObject* p = (hkReferencedObject*)hkThreadMemory::getInstance().allocateChunk((int)n, 0x2d);
        p->m_memSizeAndFlags = (unsigned short)n;
        return p;
    }
    static __forceinline void operator delete(void* p) {
        hkThreadMemory::getInstance().deallocateChunk(p, ((hkReferencedObject*)p)->m_memSizeAndFlags, 0x2d);
    }
    virtual void v1();
    virtual void v2();
};
struct hkRigidBody {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual hkRigidBody* clone() const;                      // 0x14
};
typedef hkRigidBody hkEntity;
struct hkPhantom {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual hkPhantom* clone() const;                        // 0x24
};
struct hkConstraintInstance {
    int m_0[5];
    hkEntity* m_entities[2];                                 // 0x14
    __forceinline hkRigidBody* getRigidBodyA() const { return (hkRigidBody*)m_entities[0]; }
    __forceinline hkRigidBody* getRigidBodyB() const { return (hkRigidBody*)m_entities[1]; }
    hkConstraintInstance* clone(hkEntity* a, hkEntity* b) const;
};
struct hkAction {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void getEntities(hkArray<hkEntity*>& entitiesOut);      // 0x0c
    virtual void getPhantoms(hkArray<hkPhantom*>& phantomsOut);     // 0x10
    virtual void v5();
    virtual hkAction* clone(const hkArray<hkEntity*>& newEntities, const hkArray<hkPhantom*>& newPhantoms) const; // 0x18
};

struct hkPhysicsSystem : public hkReferencedObject {
    hkArray<hkRigidBody*> m_rigidBodies;            // 0x08
    hkArray<hkConstraintInstance*> m_constraints;   // 0x14
    hkArray<hkAction*> m_actions;                   // 0x20
    hkArray<hkPhantom*> m_phantoms;                 // 0x2c
    const char* m_name;                             // 0x38
    unsigned long m_userData;                       // 0x3c
    bool m_active;                                  // 0x40
    __forceinline hkPhysicsSystem() : m_name(0), m_userData(0), m_active(true) {}
    virtual ~hkPhysicsSystem();
    virtual hkPhysicsSystem* clone() const;
};

hkPhysicsSystem* hkPhysicsSystem::clone() const
{
    hkPhysicsSystem* ps = new hkPhysicsSystem();
    ps->m_name = m_name;
    ps->m_userData = m_userData;
    ps->m_active = m_active;

    ps->m_rigidBodies.setSize(m_rigidBodies.getSize());
    ps->m_phantoms.setSize(m_phantoms.getSize());
    ps->m_constraints.setSize(m_constraints.getSize());
    ps->m_actions.setSize(m_actions.getSize());

    int i;
    for (i = 0; i < m_rigidBodies.getSize(); i++)
        ps->m_rigidBodies[i] = m_rigidBodies[i]->clone();
    for (i = 0; i < m_phantoms.getSize(); i++)
        ps->m_phantoms[i] = m_phantoms[i]->clone();
    for (i = 0; i < m_constraints.getSize(); i++) {
        const hkConstraintInstance* c = m_constraints[i];
        int ia = m_rigidBodies.indexOf(c->getRigidBodyA());
        int ib = m_rigidBodies.indexOf(c->getRigidBodyB());
        hkRigidBody* ra = ps->m_rigidBodies[ia]; hkRigidBody* rb = ps->m_rigidBodies[ib];
        ps->m_constraints[i] = c->clone(ra, rb);
    }
    for (i = 0; i < m_actions.getSize(); i++) {
        hkAction* a = m_actions[i];
        if (a == 0) {
            ps->m_actions[i] = 0;
            continue;
        }
        hkArray<hkEntity*> entities;
        a->getEntities(entities);
        hkArray<hkEntity*> newEntities;
        const int n = entities.getSize();
        newEntities.setSize(n);
        for (int j = 0; j < n; j++) {
            hkRigidBody* rb = (hkRigidBody*)entities[j];
            newEntities[j] = ps->m_rigidBodies[m_rigidBodies.indexOf(rb)];
        }
        hkArray<hkPhantom*> phantoms;
        a->getPhantoms(phantoms);
        hkArray<hkPhantom*> newPhantoms;
        const int m = phantoms.getSize();
        newPhantoms.setSize(m);
        for (int k = 0; k < m; k++) {
            hkPhantom* p = phantoms[k];
            newPhantoms[k] = ps->m_phantoms[m_phantoms.indexOf(p)];
        }
        ps->m_actions[i] = a->clone(newEntities, newPhantoms);
    }
    return ps;
}

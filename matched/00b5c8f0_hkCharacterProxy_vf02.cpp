// STATUS: MATCH (hkCharacterProxy::updateManifold)
// COMPILER: RTM
// FLAGS: /O2 /Gy
// DOES: [Physics] Updates the list of contacts of a character from the points at the start and those found on the way, and listens to the bodies it touches.
// NAME: hkCharacterProxy_updateManifold
typedef float hkReal;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkThreadMemoryTls;

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
};

struct hkThreadMemory {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03(); virtual void vf04();
    virtual void* onStackOverflow(int nbytes);
    virtual void popStack(void* p);
    char pad04[0x1c];
    char* m_current;
    char pad24[4];
    char* m_base;
    char* m_end;
    void deallocateChunk(void* p, int nbytes, int cls);
    static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
    __forceinline void* allocateStack(int nbytes) {
        nbytes = (nbytes + 0x10) & -0x10;
        char* cur = m_current;
        char* next = cur + nbytes;
        if (next <= m_end) { m_current = next; return cur; }
        return onStackOverflow(nbytes);
    }
    __forceinline void deallocateStack(void* p) {
        m_current = (char*)p;
        if (p == m_base) popStack(p);
    }
};

void _reserveMore(void* arr, int elemSize);

template <class T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
    __forceinline ~hkArray() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            hkThreadMemory::getInstance().deallocateChunk(m_data, cap * sizeof(T), 0x15);
        }
    }
    __forceinline int getSize() const { return m_size; }
    __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    __forceinline T& operator[](int i) { return m_data[i]; }
    __forceinline const T& operator[](int i) const { return m_data[i]; }
    __forceinline void clear() { m_size = 0; }
    __forceinline void pushBack(const T& e) {
        if (m_size == getCapacity()) _reserveMore(this, sizeof(T));
        m_data[m_size++] = e;
    }
    __forceinline void removeAt(int i) {
        m_size--;
        m_data[i] = m_data[m_size];
    }
    __forceinline int indexOf(const T& t) const {
        for (int i = 0; i < m_size; i++) if (m_data[i] == t) return i;
        return -1;
    }
};

template <class T> struct hkLocalArray : public hkArray<T> {
    T* m_localMemory;
    __forceinline hkLocalArray(int n) {
        T* p = (T*)hkThreadMemory::getInstance().allocateStack(n * sizeof(T));
        this->m_data = p;
        m_localMemory = p;
        this->m_capacityAndFlags = n | 0x80000000;
    }
    __forceinline ~hkLocalArray() { hkThreadMemory::getInstance().deallocateStack(m_localMemory); }
};

struct hkEntityListener { virtual void ev0(); };
struct hkPhantomListener { virtual void pv0(); };
struct hkRigidBody { void removeEntityListener(hkEntityListener* l); void addEntityListener(hkEntityListener* l); };
struct hkPhantom { void removePhantomListener(hkPhantomListener* l); void addPhantomListener(hkPhantomListener* l); };

struct hkCollidable {
    char pad00[0x10];
    signed char m_ownerOffset;
    char pad11[7];
    signed char m_type;
    __forceinline void* getOwner() const { return (char*)this + m_ownerOffset; }
};
__forceinline hkRigidBody* hkGetRigidBody(const hkCollidable* c) { return c->m_type == 1 ? (hkRigidBody*)c->getOwner() : 0; }
__forceinline hkPhantom* hkGetPhantom(const hkCollidable* c) { return c->m_type == 2 ? (hkPhantom*)c->getOwner() : 0; }

struct hkContactPoint {
    hkVector4 m_position, m_separatingNormal;
    __forceinline hkReal getDistance() const { return m_separatingNormal.w; }
};
struct hkRootCdPoint {
    hkContactPoint m_contact;
    const hkCollidable* m_rootCollidableA;
    unsigned int m_shapeKeyA;
    const hkCollidable* m_rootCollidableB;
    unsigned int m_shapeKeyB;
};
struct hkAllCdPointCollector {
    virtual void v0();
    hkReal m_earlyOutDistance;
    int pad8[2];
    hkArray<hkRootCdPoint> m_hits;    // 0x10
    __forceinline const hkArray<hkRootCdPoint>& getHits() const { return m_hits; }
};
struct hkCharacterProxy;
struct hkCharacterProxyListener {
    virtual void vf00();
    virtual void processConstraintsCallback();
    virtual void contactPointAddedCallback(const hkRootCdPoint& p);
    virtual void contactPointRemovedCallback(const hkRootCdPoint& p);
};
struct hkReferencedObject { virtual void rv0(); int m_refs; };

struct hkCharacterProxy : public hkReferencedObject, public hkEntityListener, public hkPhantomListener {
    char pad10[0x64];
    hkArray<hkRootCdPoint> m_manifold;               // 0x74
    hkArray<hkCharacterProxyListener*> m_listeners;  // 0x80
    hkArray<hkRigidBody*> m_bodies;                  // 0x8c
    hkArray<hkPhantom*> m_phantoms;                  // 0x98

    hkReal manifoldPointDistance(const hkRootCdPoint& a, const hkRootCdPoint& b);
    int findContact(const hkRootCdPoint& p);
    __forceinline void fireContactPointAdded(const hkRootCdPoint& p) {
        for (int i = m_listeners.getSize() - 1; i >= 0; i--) m_listeners[i]->contactPointAddedCallback(p);
    }
    __forceinline void fireContactPointRemoved(const hkRootCdPoint& p) {
        for (int i = m_listeners.getSize() - 1; i >= 0; i--) m_listeners[i]->contactPointRemovedCallback(p);
    }
    void updateManifold(const hkAllCdPointCollector& startPointCollector, const hkAllCdPointCollector& castCollector);
};

// FUNCTION: 00b5c8f0 ?updateManifold@hkCharacterProxy@@QAEXABUhkAllCdPointCollector@@0@Z
void hkCharacterProxy::updateManifold(const hkAllCdPointCollector& startPointCollector, const hkAllCdPointCollector& castCollector)
{
    {
        for (int i = 0; i < m_bodies.getSize(); i++) m_bodies[i]->removeEntityListener(this);
        m_bodies.clear();
    }
    {
        for (int i = 0; i < m_phantoms.getSize(); i++) m_phantoms[i]->removePhantomListener(this);
        m_phantoms.clear();
    }

    hkReal minDistance = 3.40282e+38f;
    hkLocalArray<hkRootCdPoint> current(startPointCollector.getHits().getSize());
    current.m_size = startPointCollector.m_hits.m_size;
    {
        for (int i = 0; i < current.getSize(); i++)
        {
            current[i] = startPointCollector.getHits()[i];
            if (current[i].m_contact.getDistance() < minDistance) minDistance = current[i].m_contact.getDistance();
        }
    }

    {
        for (int i = m_manifold.getSize() - 1; i >= 0; i--)
        {
            hkReal best = 1.1f;
            int bestIndex = -1;
            hkRootCdPoint& manifoldPoint = m_manifold[i];
            for (int j = 0; j < current.getSize(); j++)
            {
                hkReal d = manifoldPointDistance(current[j], manifoldPoint);
                if (d < best) { best = d; bestIndex = j; }
            }
            if (bestIndex >= 0)
            {
                hkRootCdPoint& newPoint = current[bestIndex];
                if (newPoint.m_rootCollidableB != manifoldPoint.m_rootCollidableB)
                {
                    fireContactPointRemoved(manifoldPoint);
                    fireContactPointAdded(newPoint);
                }
                manifoldPoint = newPoint;
                current.removeAt(bestIndex);
            }
            else
            {
                fireContactPointRemoved(m_manifold[i]);
                m_manifold.removeAt(i);
            }
        }
    }

    {
        for (int i = 0; i < current.getSize(); i++)
        {
            hkRootCdPoint& newPoint = current[i];
            if (current[i].m_contact.getDistance() == minDistance)
            {
                int index = findContact(current[i]);
                if (index >= 0)
                {
                    hkRootCdPoint& manifoldPoint = m_manifold[index];
                    if (current[i].m_rootCollidableB != manifoldPoint.m_rootCollidableB)
                    {
                        fireContactPointRemoved(manifoldPoint);
                        fireContactPointAdded(current[i]);
                    }
                    manifoldPoint = newPoint;
                }
                else
                {
                    fireContactPointAdded(current[i]);
                    m_manifold.pushBack(current[i]);
                }
            }
        }
    }

    if (castCollector.getHits().getSize() > 0)
    {
        const hkRootCdPoint& p = castCollector.getHits()[0];
        if (findContact(p) == -1)
        {
            fireContactPointAdded(p);
            m_manifold.pushBack(p);
        }
    }

    {
        for (int i = m_manifold.getSize() - 1; i > 0; i--)
        {
            for (int j = i - 1; j >= 0; j--)
            {
                if (manifoldPointDistance(m_manifold[i], m_manifold[j]) < 0.1f)
                {
                    fireContactPointRemoved(m_manifold[i]);
                    m_manifold.removeAt(i);
                    break;
                }
            }
        }
    }

    {
        for (int i = 0; i < m_manifold.getSize(); i++)
        {
            hkRigidBody* body = hkGetRigidBody(m_manifold[i].m_rootCollidableB);
            if (body)
            {
                if (m_bodies.indexOf(body) == -1)
                {
                    body->addEntityListener(this);
                    m_bodies.pushBack(body);
                }
            }
            hkPhantom* phantom = hkGetPhantom(m_manifold[i].m_rootCollidableB);
            if (phantom)
            {
                if (m_phantoms.indexOf(phantom) == -1)
                {
                    phantom->addPhantomListener(this);
                    m_phantoms.pushBack(phantom);
                }
            }
        }
    }
}

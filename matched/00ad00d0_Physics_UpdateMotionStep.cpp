// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Physics] Changes the kind of motion of a body in the world: moves its agents, actions and constraints to the right islands and asks the collision filter again if wanted.
// NAME: hkWorldOperationUtil_setRigidBodyMotionType
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

template <typename T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getSize() const { return m_size; }
  void clear() { m_size = 0; }
  T& operator[](int i) { return m_data[i]; }
  const T& operator[](int i) const { return m_data[i]; }
  ~hkArray() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) {
      int n = m_capacityAndFlags & CAPACITY_MASK;
      hkThreadMemory& mem = hkThreadMemory::getInstance();
      mem.deallocateChunk(m_data, n * sizeof(T), 0x15);
    }
  }
};
template <typename T, int N> struct hkInplaceArray : hkArray<T> {
  T m_storage[N];
  hkInplaceArray() {
    this->m_data = m_storage;
    this->m_size = 0;
    this->m_capacityAndFlags = N | hkArray<T>::DONT_DEALLOCATE_FLAG;
  }
};

struct hkpEntity;
struct hkpAction;
struct hkpWorld;

struct hkReferencedObject {
  virtual ~hkReferencedObject();
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
  void removeReference() {
    if (m_memSizeAndFlags != 0 && --m_referenceCount == 0) delete this;
  }
};

struct hkBool {
    char value;
    hkBool() {}
    hkBool(bool b) : value((char)b) {}
    operator bool() const { return value != 0; }
};
struct hkpAgentTrack {
    int sectorSize;
    hkInplaceArray<void*,1> sectors;
    hkpAgentTrack() { sectorSize = 0x200; }
};
struct hkpSimulationIsland {
    char pad0[0x27];
    unsigned char flags;
    char pad28[0x50 - 0x28];
    int count;
    char pad54[8];
    hkpAgentTrack track;
};
struct Collidable {
    char pad0[0x10];
    signed char ownerOffset;
    hkpEntity* getOwner() { return (hkpEntity*)((char*)this + ownerOffset); }
};
struct Link { void* entry; Collidable* partner; };
struct hkpEntity {
    char pad0[8];
    hkpWorld* world;
    char padC[0x34 - 0xc];
    hkArray<Link> links;
    char pad40[0x90 - 0x40];
    hkpSimulationIsland* island;
    char pad94[0xa8 - 0x94];
    unsigned char motionType;
    char padA9[7];
    char motionState[0x1c0 - 0xb0];
    void* savedMotion;
    void addReference();
    void removeReference();
    bool isFixed() const { return motionType == 7; }
};
struct Simulation {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void resetCollisionInformation(hkpEntity**, int, hkpWorld*, hkBool);
};
struct hkpWorld {
    int pad0[2];
    Simulation* simulation;
    char padC[0x7c - 0xc];
    int pendingCount;
    int lockCount;
    int pad84;
    bool blockPending, allowCriticalOperations;
    char pad8a[0x190 - 0x8a];
    float time;
    void executePending();
    void updateCollisionFilterOnEntity(hkpEntity*, int, int);
    void unlock() {
        if (--lockCount == 0 && pendingCount && !blockPending)
            executePending();
    }
};
void collectConstraints(hkpEntity*, hkArray<hkReferencedObject*>&);
void removeActions(hkpWorld*, hkpEntity*, hkArray<hkpAction*>&);
void collectActions(hkpWorld*, hkpEntity*, hkArray<hkpAction*>&);
void moveAgents(hkpAgentTrack&, hkpEntity*, hkpAgentTrack&, int);
void detach(hkpWorld*, hkpEntity*);
void replaceMotion(hkpEntity*, int, hkBool, hkBool, hkpWorld*);
void addBody(hkpWorld*, hkpEntity*, int);
void addActions(hkpWorld*, hkpEntity*, hkArray<hkpAction*>&);
void addConstraint(hkpWorld*, hkReferencedObject*);
void mergeIslands(hkpWorld*, hkpEntity*, hkpEntity*);
void appendTrack(hkpAgentTrack&, hkpAgentTrack&);
void freezeMotion(float, void*);
void setupBroadPhase(hkpEntity**, int, hkpWorld*);
void notifyChildren(hkpWorld*, hkpEntity*);

// FUNCTION: 00ad00d0
void Physics_UpdateMotionStep(hkpEntity* body, int newType, int activation, int mode)
{
    int oldType = body->motionType;
    if (oldType == newType) return;
    bool newDynamic = newType != 7 && newType != 6;
    bool oldDynamic = oldType != 7 && oldType != 6;
    if (newDynamic && !oldDynamic && !body->savedMotion) return;
    body->addReference();
    hkpWorld* world = body->world;
    bool fixedChanged = (oldType == 7) != (newType == 7);
    if (world && fixedChanged) {
        hkInplaceArray<hkReferencedObject*,16> constraints;
        hkInplaceArray<hkpAction*,16> actions;
        hkpAgentTrack track;
        world->allowCriticalOperations = false;
        world->blockPending = true;
        collectConstraints(body, constraints);
        if (newType != 7)
            removeActions(world, body, actions);
        else
            collectActions(world, body, actions);
        hkpSimulationIsland* island = body->island;
        moveAgents(island->track, body, track, newType);
        if (oldType != 7 && body->island->count > 2)
            body->island->flags = (body->island->flags & ~2) | 1;
        detach(world, body);
        replaceMotion(body, newType, newDynamic, oldDynamic, world);
        addBody(world, body, activation);
        addActions(world, body, actions);
        world->allowCriticalOperations = true;
        for (int i = 0; i < constraints.getSize(); ++i) {
            hkReferencedObject* c = constraints[i];
            ++world->lockCount;
            addConstraint(world, c);
            world->unlock();
            c->removeReference();
        }
        if (newType != 7) {
            hkArray<Link>& links = body->links;
            for (int i = 0; i < links.getSize(); ++i) {
                hkpEntity* other = links[i].partner->getOwner();
                if (!body->isFixed() && !other->isFixed() && body->island != other->island)
                    mergeIslands(body->world, body, other);
            }
        }
        appendTrack(body->island->track, track);
        if (newType == 7) {
            freezeMotion(world->time, body->motionState);
            ++world->lockCount;
            world->simulation->resetCollisionInformation(&body, 1, world, false);
            setupBroadPhase(&body, 1, world);
            notifyChildren(body->world, body);
            --world->lockCount;
        }
        world->updateCollisionFilterOnEntity(body, mode, 1);
        world->blockPending = false;
        if (world->lockCount == 0 && world->pendingCount)
            world->executePending();
    } else {
        replaceMotion(body, newType, newDynamic, oldDynamic, world);
        if (world)
            world->updateCollisionFilterOnEntity(body, mode, 1);
    }
    body->removeReference();
}

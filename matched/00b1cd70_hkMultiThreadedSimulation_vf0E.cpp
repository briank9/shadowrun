// STATUS: MATCH
// FILLER: an unused 8-byte array header (stack slot at esp+0x40), and two equal arms around broadPhaseUpdate (register choice)
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Handles one time-of-impact event in continuous simulation: solves the bodies involved, removes the events that became invalid, then collides the moved bodies again to find new events.
// NAME: hkpContinuousSimulation::simulateToi (Havok 5.1 name, inferred)
// NOTE: The real bodies of 00b1bcb0 and of every function it gives `states` to are needed here: the compiler must see that the address of `states` does not escape, so that its stack slot is used again.
// NOTE: The timer assembly is Havok's own.
#include <iso646.h>
#include <string.h>
// Real body of 00b1a360: collides one body again
namespace recollide_entity {
// hkContinuousSimulation: re-collide all agents of one entity up to a TOI time.
typedef float hkReal;
struct __declspec(align(16)) hkVector4 { hkReal x, y, z, w; };

struct MS { char a[0x40]; char b[0x40]; };
void hkSweptTransform_lerp2(const void* swept, float t, void* out);
struct hkStepInfo {
    hkReal m_startTime;
    hkReal m_endTime;
    hkReal m_deltaTime;
    hkReal m_invDeltaTime;

    __forceinline void setEnd(hkReal end) {
        m_endTime = end;
        hkReal dt = end - m_startTime;
        m_deltaTime = dt;
        m_invDeltaTime = (0.0f < dt) ? 1.0f / dt : 0.0f;
    }
};

struct hkCollisionQualityInfo { char m_useContinuousPhysics; char pad[0x3b]; };

struct hkCollisionDispatcher {
    char pad0[0x1b10];
    hkCollisionQualityInfo m_quality[4];
    char pad1c00[0x2c];
    int m_config;                                   // 0x1c2c
};

struct hkProcessCollisionInput {
    hkCollisionDispatcher* m_dispatcher;
    int pad04[3];
    char m_useContinuous;                           // 0x10
    char pad11[15];
    hkStepInfo m_stepInfo;                          // 0x20
    int* m_config;                                  // 0x30
};

struct hkProcessCdPoint { hkVector4 a, b, c; };

struct hkProcessCollisionOutput {
    hkProcessCdPoint* m_firstFreeContactPoint;
    void* m_constraintOwner;
    hkProcessCdPoint m_contactPoints[256];
    struct Toi {
        hkVector4 m_contactPoint[2];
        hkReal m_time;
        int m_rest[11];
    } m_toi;
    void* m_potentialContacts;


};

struct hkCollidable;
struct hkContactMgr {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void processContact(hkCollidable* a, hkCollidable* b, hkProcessCollisionInput* in, hkProcessCollisionOutput* out);
};

struct hkAgentNnEntry {
    char pad00[0x0c];
    hkContactMgr* m_contactMgr;
    unsigned char m_quality;                        // 0x10
    char pad11[3];
    hkCollidable* m_collidableA;
    hkCollidable* m_collidableB;
};

struct hkEntity;
struct hkCollidable {
    char pad00[0x10];
    signed char m_ownerOffset;
    __forceinline hkEntity* getOwner() { return (hkEntity*)((char*)this + m_ownerOffset); }
};

struct hkCollisionEntry { hkAgentNnEntry* m_agentEntry; hkCollidable* m_partner; };

struct hkEntity {
    char pad00[0x34];
    hkCollisionEntry* m_entries;
    int m_numEntries;
    char pad3c[0x68 - 0x3c];
    unsigned short m_index;                         // 0x68
    char pad6a[0x90 - 0x6a];
    void* m_constraintOwner;                        // 0x90
    char pad94[0xa8 - 0x94];
    char m_motionType;                              // 0xa8
    char pada9[7];
    char m_transform[0x40];                         // 0xb0
    char m_sweptTransform[0x40];                    // 0xf0
};

struct hkArrayU8 { unsigned char* m_data; __forceinline unsigned char& operator[](int i) { return m_data[i]; } };

void hkAgentNnMachine_ProcessAgent(hkAgentNnEntry* e, hkProcessCollisionInput* in, hkProcessCollisionOutput* out, hkContactMgr* mgr);
void hkSweptTransform_lerp2(const void* swept, hkReal t, void* out);

void hk_00b1a360(hkEntity* entity, int minQuality, hkProcessCollisionInput* input, hkReal t, hkArrayU8& states) {
    hkStepInfo saved = input->m_stepInfo;
    input->m_stepInfo.setEnd(t);

    for (int i = 0; i < entity->m_numEntries; i++) {
        hkCollisionEntry* __restrict cp = &entity->m_entries[i];
        hkCollisionEntry& ce = *cp;
        if (minQuality > ce.m_agentEntry->m_quality) {
            continue;
        }
        hkEntity* other = ce.m_partner->getOwner();
        if (other->m_motionType != 7 && states[other->m_index] == 8) {
            continue;
        }
        if (other->m_motionType != 7 && states[other->m_index] == 0) {
            states[other->m_index] = 1;
            MS* ms = (MS*)other->m_transform;
            hkSweptTransform_lerp2(ms->b, t, ms->a);
        }
        hkProcessCollisionOutput output;
        output.m_toi.m_time = 3.40282e+38f;
        hkAgentNnEntry* e = ce.m_agentEntry;
        output.m_constraintOwner = entity->m_constraintOwner;
        output.m_firstFreeContactPoint = &output.m_contactPoints[0];
        input->m_config = &input->m_dispatcher->m_config;
        int qi = (signed char)e->m_quality;
        output.m_potentialContacts = 0;
        input->m_useContinuous = input->m_dispatcher->m_quality[qi].m_useContinuousPhysics;
        hkAgentNnMachine_ProcessAgent(e, input, &output, e->m_contactMgr);
        if (output.m_firstFreeContactPoint != &output.m_contactPoints[0]) {
            e->m_contactMgr->processContact(e->m_collidableA, e->m_collidableB, input, &output);
        }
    }

    input->m_stepInfo = saved;
}

}
// Real body of 00b19920: constraints with two active bodies first
namespace partition_active {
struct Body { char pad0[0x68]; unsigned short m_id; char pad6a[0x3e]; char m_motionType; };   // +0x68, +0xa8
struct Constraint { char pad0[4]; Body* m_entities[2]; };
struct Entry { char pad0[0x28]; Constraint* m_constraint; };
struct Elem { Entry* m_entry; unsigned int m_b; unsigned int m_c; };
struct hkArray { Elem* m_data; int m_size; };

template<class T> __forceinline void Swap(T& a, T& b) { T t = a; a = b; b = t; }

void PartitionConstraints(hkArray* arr, int* outIdx, char** table) {
    for (int i = *outIdx; i < arr->m_size; ++i) {
        Body** e = arr->m_data[i].m_entry->m_constraint->m_entities;
        if ((*table)[e[0]->m_id] == 8 && (*table)[e[1]->m_id] == 8) {
            int j = (*outIdx)++;
            Swap(arr->m_data[j], arr->m_data[i]);
        }
    }
}

}
// Real body of 00b1ac40: sets the bodies back to the time of the hit
namespace backstep_island {

extern void hkArrayUtil_reserveMore(void* arr, int elemSize);

struct hkVec4 {
    float x, y, z, w;
    void copyFrom(const hkVec4& o) {
        x = o.x;
        y = o.y;
        z = o.z;
        w = o.w;
    }
};

struct SweptStateB1A {
    unsigned char pad00[0x40];
    hkVec4 m_40;
    hkVec4 m_50;
    hkVec4 m_60;
    hkVec4 m_70;
};

struct BodyB1A {
    unsigned char pad00[0xb0];
    SweptStateB1A m_state;
};

struct TimeInfoB1A {
    unsigned char pad00[0x14];
    float m_endTime;
};

struct SimB1A {
    unsigned char pad00[0x08];
    TimeInfoB1A* m_time;
};

struct ContextB1A {
    unsigned char pad00[0x18];
    SimB1A* m_sim;
    unsigned char pad1c[0x30];
    BodyB1A** m_bodies;
    int m_numBodies;
};

template <typename T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;

    void pushBack(const T& v) {
        if (m_size == (m_capacityAndFlags & 0x3fffffff)) {
            hkArrayUtil_reserveMore(this, sizeof(T));
        }
        m_data[m_size++] = v;
    }
};

struct CharArray {
    char* m_data;
};

extern void __cdecl hk_00b40240(float t, SweptStateB1A* out);

void Havok_hk_00b1ac40(float t, ContextB1A* ctx, CharArray* flags, hkArray<BodyB1A*>* out)
{
    for (int i = 0; i < ctx->m_numBodies; i++) {
        BodyB1A* b = ctx->m_bodies[i];
        SweptStateB1A* s = &b->m_state;
        hk_00b40240(t, s);
        if (flags->m_data[i] != 8) {
            out->pushBack(b);
            flags->m_data[i] = 8;
        }
        s->m_40.copyFrom(s->m_50);
        s->m_60.copyFrom(s->m_70);
        s->m_40.w = t;
        s->m_50.w = 1.0f / (ctx->m_sim->m_time->m_endTime - t);
    }
}

}
// Real body of 00b1ad20: transforms of the flagged bodies
namespace update_transforms {
struct hkTransform;
struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
    __forceinline void rot(const hkTransform& t, const hkVec4& v);
    __forceinline void rot2(const hkTransform& t, const hkVec4& v);
    __forceinline void rot3(const hkTransform& t, const hkVec4& v);
    __forceinline void sub(const hkVec4& a, const hkVec4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
};
struct hkTransform {
    hkVec4 c0, c1, c2, t;
    void setRotationFromQuat(const hkVec4& q); // 0xb42520
};
__forceinline void hkVec4::rot(const hkTransform& t, const hkVec4& v) {
    float v0 = v.x, v1 = v.y, v2 = v.z;
    x = t.c0.x * v0 + t.c1.x * v1 + t.c2.x * v2;
    y = t.c0.y * v0 + t.c1.y * v1 + t.c2.y * v2;
    z = t.c0.z * v0 + t.c1.z * v1 + t.c2.z * v2;
    w = 0.0f;
}
__forceinline void hkVec4::rot2(const hkTransform& t, const hkVec4& v) {
    float v0 = v.x, v1 = v.y, v2 = v.z;
    float r0 = t.c0.x * v0 + t.c1.x * v1 + t.c2.x * v2;
    float r1 = t.c0.y * v0 + t.c1.y * v1 + t.c2.y * v2;
    float r2 = t.c0.z * v0 + t.c1.z * v1 + t.c2.z * v2;
    x = r0; y = r1; z = r2; w = 0.0f;
}
__forceinline void hkVec4::rot3(const hkTransform& t, const hkVec4& v) {
    float v0 = v.x, v1 = v.y, v2 = v.z;
    x = t.c1.x * v1 + t.c0.x * v0 + t.c2.x * v2;
    y = t.c1.y * v1 + t.c0.y * v0 + t.c2.y * v2;
    z = t.c1.z * v1 + t.c0.z * v0 + t.c2.z * v2;
    w = 0.0f;
}
struct Motion { hkTransform xf; hkVec4 m_v0, m_v1, m_v2, m_q, m_local; __forceinline void setRot(const hkVec4& q) { xf.setRotationFromQuat(q); } };
struct hkBody { char m_pad[0xb0]; Motion m_motion; };

struct hkBodyList {
    char m_pad[0x4c];
    hkBody** m_bodies; // +0x4c
    int m_numBodies;   // +0x50
};

struct hkCharArray {
    char* m_data;
};

void __cdecl hk_00b1ad20(hkBodyList* list, hkCharArray* flags) {
    for (int i = 0; i < list->m_numBodies; ++i) {
        char f = flags->m_data[i]; if (f == 1 or f == 2) {
            Motion* m = &list->m_bodies[i]->m_motion;
            m->setRot(m->m_q);
            hkVec4 r; r.rot(m->xf, m->m_local); m->xf.t.sub(m->m_v1, r);
        }
    }
}

}
// Real body of 00b1a8d0: spreads to the neighbours
namespace expand {
typedef float hkReal;
void hkArrayUtil_reserveMore(void* arr, int sizeElem);  // 0xa4dc60
template <typename T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  enum { CAPACITY_MASK = 0x3fffffff };
  __forceinline int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  __forceinline int getSize() const { return m_size; }
  __forceinline T* begin() { return m_data; }
  __forceinline T& operator[](int i) { return m_data[i]; }
  __forceinline void pushBack(const T& t) {
    if (m_size == getCapacity()) hkArrayUtil_reserveMore(this, sizeof(T));
    m_data[m_size] = t;
    m_size += 1;
  }
};
struct __declspec(align(16)) hkVector4 { hkReal x, y, z, w; };
struct hkTransform { hkVector4 m_col[4]; };
struct hkSweptTransform { hkVector4 m_centerOfMass0, m_centerOfMass1, m_rotation0, m_rotation1, m_centerOfMassLocal; };
struct hkMotionState { hkTransform m_transform; hkSweptTransform m_sweptTransform; };
struct hkpEntity;
struct hkpConstraintInstance {
  char pad_0[0x1c];
  unsigned char m_priority;                            // +0x1c
  char pad_1d[0xb];
  struct hkConstraintInternal* m_internal;             // +0x28
};
struct hkConstraintInternal {
  hkpConstraintInstance* m_constraint;                 // +0
  hkpEntity* m_entities[2];                            // +4
  char pad_c[0x24];
  __forceinline hkpEntity* getOtherEntity(const hkpEntity* e) { return (hkpEntity*)((unsigned)m_entities[0] ^ (unsigned)m_entities[1] ^ (unsigned)e); }
};
struct hkpEntity {
  char pad_0[0x68];
  unsigned short m_index;                              // +0x68
  char pad_6a[2];
  hkConstraintInternal* m_constraintsMaster;           // +0x6c
  unsigned short m_numConstraintsMaster;               // +0x70
  char pad_72[2];
  hkArray<hkpConstraintInstance*> m_constraintsSlave;  // +0x74
  char pad_80[0x28];
  char m_motionType;                                   // +0xa8
  char pad_a9[7];
  hkMotionState m_motionState;                         // +0xb0
  __forceinline bool isFixed() const { return m_motionType == 7; }
  __forceinline hkMotionState* getMotionState() { return &m_motionState; }
};
typedef hkArray<hkpEntity*> EntityArray;
typedef hkArray<hkpConstraintInstance*> ConstraintArray;
struct hkpProcessCollisionInput;
typedef hkArray<unsigned char> StateArray;
void hkSweptTransform_transformAt(const hkSweptTransform& swept, hkReal time, hkTransform& out);              // 0xb3f820
__forceinline void Toi_RecollideEntity(hkpEntity* e, int minPriority, hkpProcessCollisionInput* in, hkReal t, StateArray& states) { recollide_entity::hk_00b1a360((recollide_entity::hkEntity*)e, minPriority, (recollide_entity::hkProcessCollisionInput*)in, t, (recollide_entity::hkArrayU8&)states); }
void hkSort_Constraints(hkpConstraintInstance** p, int d, int h, void* less);                                 // 0xb1d9f0
void hkSort_Entities(hkpEntity** p, int d, int h, void* less);                                                // 0xb1dae0
extern char ConstraintLess;                            // 0xb19430
extern char EntityLess;                                // 0xb19410
__forceinline void backstep(hkpEntity* e, hkReal time, StateArray& states)
{
  if (states[e->m_index] == 0) {
    unsigned char& s = states[e->m_index];
    s = 1;
    hkMotionState* ms = e->getMotionState();
    hkSweptTransform_transformAt(ms->m_sweptTransform, time, ms->m_transform);
  }
}
__forceinline void addNeighbour(hkpEntity* e, hkConstraintInternal* c, int minPriority, hkReal time, StateArray& states, EntityArray& newEntities, ConstraintArray& newConstraints)
{
  if (minPriority <= c->m_constraint->m_priority) {
    hkpEntity* other = c->getOtherEntity(e);
    if (other->isFixed()) {
      newConstraints.pushBack(c->m_constraint);
    } else if (states[other->m_index] != 8) {
      newConstraints.pushBack(c->m_constraint);
      if (states[other->m_index] < 2) {
        newEntities.pushBack(other);
        backstep(other, time, states);
        states[other->m_index] = 2;
      }
    }
  }
}
void Toi_Expand(hkpProcessCollisionInput* in, int minPriority, hkReal time, EntityArray& activated, StateArray& states, EntityArray& newEntities, ConstraintArray& newConstraints)
{
  for (int i = 0; i < activated.getSize(); i++) {
    hkpEntity* e = activated[i];
    backstep(e, time, states);
    states[e->m_index] = 8;
    Toi_RecollideEntity(e, minPriority, in, time, states);
    for (int j = 0; j < e->m_numConstraintsMaster; j++)
      addNeighbour(e, &e->m_constraintsMaster[j], minPriority, time, states, newEntities, newConstraints);
    int firstConstraint = newConstraints.getSize();
    int firstEntity = newEntities.getSize();
    hkArray<hkpConstraintInstance*>& slaves = e->m_constraintsSlave;
    for (int j = 0; j < slaves.getSize(); j++)
      addNeighbour(e, e->m_constraintsSlave[j]->m_internal, minPriority, time, states, newEntities, newConstraints);
    if (newConstraints.getSize() - firstConstraint > 1)
      hkSort_Constraints(&newConstraints[firstConstraint], 0, newConstraints.getSize() - firstConstraint - 1, &ConstraintLess);
    if (newEntities.getSize() - firstEntity > 1)
      hkSort_Entities(&newEntities[firstEntity], 0, newEntities.getSize() - firstEntity - 1, &EntityLess);
  }
}

}
// Real body of 00b1bcb0: solves the event
namespace solve_toi {
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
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
  void deallocateChunk(void* p, int nbytes, int cls);  // 0xa49ce0
  void* allocateStack(int nbytesin) {
    int nbytes = (nbytesin + 16) & ~15;
    char* current = m_stackCurrent;
    char* next = current + nbytes;
    if (next <= m_stackEnd) {
      m_stackCurrent = next;
      return current;
    }
    return onStackOverflow(nbytes);
  }
  void deallocateStack(void* p) {
    m_stackCurrent = (char*)p;
    if (p == m_stackBase) onStackUnderflow(p);
  }
};
template <typename T> __forceinline T* hkAllocateStack(int n) {
  return (T*)hkThreadMemory::getInstance().allocateStack(n * sizeof(T));
}
template <typename T> __forceinline void hkDeallocateStack(T* p) { hkThreadMemory::getInstance().deallocateStack(p); }
template <typename T> __forceinline void hkDeallocateChunk(T* const& p, int n, int cls) {
  hkThreadMemory& mem = hkThreadMemory::getInstance();
  mem.deallocateChunk(p, n * sizeof(T), cls);
}
void hkArrayUtil_reserve(void* arr, int numElem, int sizeElem);  // 0xa4dbe0
void hkArrayUtil_reserveMore(void* arr, int sizeElem);           // 0xa4dc60
template <typename T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  __forceinline int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
  __forceinline hkArray(T* p, int size, int cap) : m_data(p), m_size(size), m_capacityAndFlags(cap | DONT_DEALLOCATE_FLAG) {}
  __forceinline ~hkArray() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
      hkDeallocateChunk<T>(m_data, getCapacity(), 0x15);
  }
  __forceinline int getSize() const { return m_size; }
  __forceinline T* begin() { return m_data; }
  __forceinline T& operator[](int i) { return m_data[i]; }
  __forceinline void clear() { m_size = 0; }
  __forceinline void pushBackUnchecked(const T& t) { m_data[m_size] = t; m_size += 1; }
  __forceinline void removeAt(int i) { m_size--; m_data[i] = m_data[m_size]; }
  __forceinline void reserve(int n) {
    int cap = getCapacity();
    if (cap < n) { int cap2 = 2 * cap; int newSize = (n < cap2) ? cap2 : n; hkArrayUtil_reserve(this, newSize, sizeof(T)); }
  }
  __forceinline void pushBack(const T& t) {
    if (m_size == getCapacity()) hkArrayUtil_reserveMore(this, sizeof(T));
    m_data[m_size] = t;
    m_size++;
  }
  void insertAt(int idx, const T* p, int numInsert);   // 0xb1dc30
};
template <typename T> void hkArray<T>::insertAt(int idx, const T* p, int numInsert) {
  int newSize = m_size + numInsert;
  int numToMove = m_size - idx;
  int cap = getCapacity();
  if (cap < newSize) {
    int next = cap * 2;
    hkArrayUtil_reserve(this, (newSize < next) ? next : newSize, sizeof(T));
  }
  T* src = m_data + idx;
  T* dst = m_data + idx + numInsert;
  for (int i = numToMove - 1; i >= 0; --i) dst[i] = src[i];
  T* insDst = m_data + idx;
  for (int i = numInsert - 1; i >= 0; --i) insDst[i] = p[i];
  m_size = newSize;
}
template <typename T, int N> struct hkInplaceArray : public hkArray<T> {
  T m_storage[N];
  __forceinline hkInplaceArray() : hkArray<T>(m_storage, 0, N) {}
  __forceinline ~hkInplaceArray() {}
};
template <typename T> struct hkLocalArray : public hkArray<T> {
  T* m_localMemory;
  __forceinline hkLocalArray(int capacity) {
    this->m_data = hkAllocateStack<T>(capacity);
    this->m_capacityAndFlags = capacity | hkArray<T>::DONT_DEALLOCATE_FLAG;
    m_localMemory = this->m_data;
  }
  __forceinline ~hkLocalArray() { hkDeallocateStack<T>(m_localMemory); }
};

typedef float hkReal;
struct hkBool { char m_bool; __forceinline operator bool() const { return m_bool != 0; } hkBool(bool b); };
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void _setRotatedDir(const struct hkRotation& r, const hkVector4& v);
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void mul4(hkReal r) { x *= r; y *= r; z *= r; w *= r; }
  __forceinline void setMul4(hkReal r, const hkVector4& a) { x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
};
struct hkQuaternion { hkVector4 m_vec; };
struct hkRotation {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline const hkReal& operator()(int r, int c) const { return (&m_col0)[c](r); }
  void set(const hkQuaternion& q);                     // 0xb42520
};
__forceinline void hkVector4::_setRotatedDir(const hkRotation& r, const hkVector4& v)
{
  hkReal v0 = v(0);
  hkReal v1 = v(1);
  hkReal v2 = v(2);
  x = r(0,0)*v0 + r(0,1)*v1 + r(0,2)*v2;
  y = r(1,0)*v0 + r(1,1)*v1 + r(1,2)*v2;
  z = r(2,0)*v0 + r(2,1)*v1 + r(2,2)*v2;
  w = 0;
}
struct hkTransform { hkRotation m_rotation; hkVector4 m_translation; };
struct hkSweptTransform { hkVector4 m_centerOfMass0, m_centerOfMass1; hkQuaternion m_rotation0, m_rotation1; hkVector4 m_centerOfMassLocal; };
struct hkMotionState { hkTransform m_transform; hkSweptTransform m_sweptTransform; };

struct hkpEntity;
struct hkpSimulationIsland {
  char pad_0[0x4c];
  hkpEntity** m_entities;                              // +0x4c
  int m_numEntities;                                   // +0x50
};
struct hkpEntity {
  char pad_0[0x64];
  int m_solverData;                                    // +0x64, byte offset of its accumulator
  unsigned short m_index;                              // +0x68
  char pad_6a[0x90 - 0x6a];
  hkpSimulationIsland* m_simulationIsland;             // +0x90
  char pad_94[0xa8 - 0x94];
  char m_motionType;                                   // +0xa8
  char pad_a9[7];
  hkMotionState m_motionState;                         // +0xb0
  hkVector4 m_deltaAngle;                              // +0x140
  __forceinline bool isFixed() const { return m_motionType == 7; }
  __forceinline hkMotionState* getMotionState() { return &m_motionState; }
};
struct hkpProcessCollisionInput;
struct hkpWorld {
  char pad_0[0x68];
  hkpProcessCollisionInput* m_collisionInput;          // +0x68
  char pad_6c[0xdc - 0x6c];
  hkReal m_toiCollisionResponseRotateNormal;           // +0xdc
};
struct hkpToiEvent;
typedef hkArray<hkpEntity*> EntityArray;
struct hkpContactMgr {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
  virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
  virtual void toiCollisionResponse(hkpToiEvent& event, hkReal rotateNormal, EntityArray& activated);   // +0x40
};
struct hkpToiEvent {
  hkReal m_time;
  hkpEntity* m_entities[2];                            // +4
  char pad_c[0xc];
  hkpContactMgr* m_contactMgr;                         // +0x18
};
struct hkpToiResources {
  int m_minPriorityToProcess;                          // +0
  int m_maxNumEntities;                                // +4
  int m_maxNumActiveEntities;                          // +8
  int m_maxNumConstraints;                             // +c
  int m_numForwardIterations;                          // +10
  int m_numBackwardIterations;                         // +14
};
struct ConstraintInternal { void* m_constraint; hkpEntity* m_entities[2]; };
struct ConstraintInstance {
  char pad_0[0x1c];
  unsigned char m_priority;                            // +0x1c
  char pad_1d[0xb];
  ConstraintInternal* m_internal;                      // +0x28
};
struct ConstraintInfo { ConstraintInstance* m_constraint; const void* m_schema; hkReal m_allowedPenetration; };
struct VelocityAccumulator { int m_0[4]; hkVector4 m_linearVel; hkVector4 m_angularVel; };
struct SolverInfo { int m_0[2]; hkReal m_scale; };
struct Violated { void* m_a; void* m_b; void* m_c; };
struct SolverState {
  SolverInfo* m_solverInfo;                            // +0
  void* m_stepInfo;                                    // +4
  int m_8;
  char* m_accumulators;                                // +c
  char pad_10[0x20];
  void* m_jacobians;                                   // +30
  int m_34;
  void* m_jacobiansEnd;                                // +38
  int m_3c;
  void* m_elemTemp;                                    // +40
};
struct StateArray { unsigned char* m_data; __forceinline unsigned char& operator[](int i) { return m_data[i]; } };
struct hkpToiResourceMgr {
  virtual void v00(); virtual void v04(); virtual void v08();
  virtual int cannotSolve(hkArray<Violated>& violated);   // +0xc
  virtual int resourcesDepleted();                        // +0x10
};
void hkSweptTransform_transformAt(const hkSweptTransform& swept, hkReal time, hkTransform& out);              // 0xb3f820
void fn_bf33b0();
void Toi_AddAccumulators(SolverState* s, hkpEntity** bodies, int n);                                          // 0xad3b60
__forceinline void Toi_Expand(hkpProcessCollisionInput* in, int minPriority, hkReal time, EntityArray& activated, StateArray& states, EntityArray& newEntities, hkArray<void*>& newConstraints) { expand::Toi_Expand((expand::hkpProcessCollisionInput*)in, minPriority, time, (expand::EntityArray&)activated, (expand::StateArray&)states, (expand::EntityArray&)newEntities, (expand::ConstraintArray&)newConstraints); }
hkBool Toi_AccumulatorsFit(SolverState* s, hkpEntity** bodies, int n);                                        // 0xad39c0
hkBool Toi_JacobiansFit(SolverState* s, void** cons, int n);                                                  // 0xad3ec0
void Toi_BuildJacobians(SolverState* s, void** cons, int n, hkArray<ConstraintInfo>& out);                    // 0xad4020
void Toi_PartitionFixed(hkArray<ConstraintInfo>& cons, int& num, int numNew);                                 // 0xb19860
__forceinline void Toi_PartitionActive(hkArray<ConstraintInfo>& cons, int& num, StateArray& states) { partition_active::PartitionConstraints((partition_active::hkArray*)&cons, &num, (char**)&states); }
void Toi_Solve(SolverState* s, int newBatch);                                                                 // 0xad39f0
void Toi_ReadBack(SolverState* s, EntityArray& bodies);                                                       // 0xb199e0
hkBool Toi_AreConstraintsSatisfied(SolverState* s, hkArray<ConstraintInfo>& cons, hkpProcessCollisionInput* in, hkArray<Violated>* violated);  // 0xb1ae20
void hkSolveJacobians(void* info, void* jac, void* accum, void* temp);                                        // 0xbf6bb0
__forceinline void Toi_BackstepIsland(hkReal time, hkpSimulationIsland* island, StateArray& states, EntityArray& out) { backstep_island::Havok_hk_00b1ac40(time, (backstep_island::ContextB1A*)island, (backstep_island::CharArray*)&states, (backstep_island::hkArray<backstep_island::BodyB1A*>*)&out); }
void hkpEntity_ResetWarmStart(hkpEntity* e, hkpProcessCollisionInput* in);                                    // 0xad1c80
void hkSweptTransform_backStep(hkReal time, hkMotionState& ms);                                               // 0xb40240
void Toi_Integrate(void* stepInfo, void* solverInfo, void* accum, hkpEntity** bodies, int n);                 // 0xad3f60
__forceinline void Toi_UpdateTransforms(hkpSimulationIsland* island, StateArray& states) { update_transforms::hk_00b1ad20((update_transforms::hkBodyList*)island, (update_transforms::hkCharArray*)&states); }

__forceinline void calcTransAtT1(const hkSweptTransform& swept, hkTransform& t)
{
  t.m_rotation.set(swept.m_rotation1);
  hkVector4 centerShift; centerShift._setRotatedDir(t.m_rotation, swept.m_centerOfMassLocal);
  t.m_translation.setSub4(swept.m_centerOfMass1, centerShift);
}

int hkExportViolations(const void* stepInfo, const void* schema, void* accumulators, int maxResults, hkReal* results);   // 0xc1cf20
int Toi_FindViolated(hkReal scale, const ConstraintInfo& info, const hkReal* results, int num, const hkpProcessCollisionInput& in);   // 0xb19700
template <typename T> __forceinline void swapEntries(T& a, T& b) { T t = a; a = b; b = t; }

// 00b1a510: collects the constraints violated by the current motion and the entities they activate
void Toi_ApplyActivated(SolverState* s, hkpProcessCollisionInput* in, hkArray<ConstraintInfo>& cons, int& start, int minPriority, StateArray& states, EntityArray& bodies, EntityArray& activated)
{
  hkVector4* saved = hkAllocateStack<hkVector4>(bodies.getSize() * 2);
  {
    hkVector4* v = saved;
    for (int i = 0; i < bodies.getSize(); i++) {
      const hkpEntity* e = bodies[i];
      VelocityAccumulator& acc = *(VelocityAccumulator*)(s->m_accumulators + e->m_solverData);
      const hkSweptTransform& swept = e->m_motionState.m_sweptTransform;
      *v++ = acc.m_linearVel;
      *v++ = acc.m_angularVel;
      acc.m_linearVel.setSub4(swept.m_centerOfMass1, swept.m_centerOfMass0);
      acc.m_linearVel.mul4(swept.m_centerOfMass1.w);
      acc.m_angularVel.setMul4(swept.m_centerOfMass1.w, e->m_deltaAngle);
    }
  }
  for (int i = start; i < cons.getSize(); i++) {
    ConstraintInfo& info = cons[i];
    if (minPriority > info.m_constraint->m_priority) continue;
    hkpEntity** ents = info.m_constraint->m_internal->m_entities;
    hkpEntity* other = ents[states[ents[0]->m_index] == 8];
    if (states[other->m_index] == 4) {
      swapEntries(cons[start++], cons[i]);
    } else {
      hkReal results[256];
      int num = hkExportViolations(s->m_stepInfo, info.m_schema, s->m_accumulators, 256, results);
      if (Toi_FindViolated(s->m_solverInfo->m_scale, info, results, num, *in) != -1) {
        states[other->m_index] = 4;
        activated.pushBack(other);
        swapEntries(cons[start++], cons[i]);
      }
    }
  }
  {
    hkVector4* v = saved;
    for (int i = 0; i < bodies.getSize(); i++) {
      VelocityAccumulator& acc = *(VelocityAccumulator*)(s->m_accumulators + bodies[i]->m_solverData);
      acc.m_linearVel = *v++;
      acc.m_angularVel = *v++;
    }
  }
  hkDeallocateStack(saved);
}

int __cdecl hk_00b1bcb0(hkpToiResources& info, SolverState* s, hkpToiEvent& event, hkpToiResourceMgr& mgr, hkpWorld* world, EntityArray& out, StateArray& states)
{
  hkInplaceArray<ConstraintInfo, 64> constraints;
  hkpEntity* e0 = event.m_entities[0];
  int numSolved;
  hkpSimulationIsland* island; if (!e0->isFixed()) { numSolved = 0; island = event.m_entities[0]->m_simulationIsland; } else { numSolved = 0; island = event.m_entities[1]->m_simulationIsland; }
  const int numBodies = island->m_numEntities;
  hkLocalArray<hkpEntity*> bodies(numBodies);
  if (!event.m_entities[0]->isFixed()) {
    bodies.pushBackUnchecked(event.m_entities[0]);
    hkMotionState* ms = event.m_entities[0]->getMotionState();
    hkSweptTransform_transformAt(ms->m_sweptTransform, event.m_time, ms->m_transform);
    states[event.m_entities[0]->m_index] = 2;
  }
  if (!event.m_entities[1]->isFixed()) {
    bodies.pushBackUnchecked(event.m_entities[1]);
    hkMotionState* ms = event.m_entities[1]->getMotionState();
    hkSweptTransform_transformAt(ms->m_sweptTransform, event.m_time, ms->m_transform);
    states[event.m_entities[1]->m_index] = 2;
  }
  hkInplaceArray<hkpEntity*, 64> activated;
  hkpContactMgr* contactMgr = event.m_contactMgr;
  contactMgr->toiCollisionResponse(event, world->m_toiCollisionResponseRotateNormal, activated);
  if (activated.getSize() == 0) {
    if (!event.m_entities[0]->isFixed()) {
      hkMotionState* ms = event.m_entities[0]->getMotionState();
      calcTransAtT1(ms->m_sweptTransform, ms->m_transform);
    }
    if (!event.m_entities[1]->isFixed()) {
      hkMotionState* ms = event.m_entities[1]->getMotionState();
      calcTransAtT1(ms->m_sweptTransform, ms->m_transform);
    }
    return 1;
  }
  {
  hkpEntity* act[2];
  act[0] = activated[0];
  act[1] = activated.getSize() > 1 ? activated[1] : 0;
  fn_bf33b0();
  Toi_AddAccumulators(s, bodies.begin(), bodies.getSize());
  bool first = true;
  hkInplaceArray<hkpEntity*, 64> newEntities;
  hkInplaceArray<void*, 64> newConstraints;
  for (int it = info.m_numForwardIterations; it > 0; --it) {
    do {
      newConstraints.clear();
      newEntities.clear();
      int start = numSolved;
      if (!first) {
        if (start >= constraints.getSize()) break;
        activated.clear();
        Toi_ApplyActivated(s, world->m_collisionInput, constraints, start, info.m_minPriorityToProcess, states, bodies, activated);
        if (activated.getSize() == 0) break;
      }
      Toi_Expand(world->m_collisionInput, info.m_minPriorityToProcess, event.m_time, activated, states, newEntities, newConstraints);
      first = false;
      if (Toi_AccumulatorsFit(s, newEntities.begin(), newEntities.getSize())
       && Toi_JacobiansFit(s, newConstraints.begin(), newConstraints.getSize())
       && info.m_maxNumConstraints >= newConstraints.getSize() + constraints.getSize()
       && info.m_maxNumEntities >= out.getSize() + newEntities.getSize() + bodies.getSize()
       && info.m_maxNumActiveEntities >= out.getSize() + activated.getSize()) {
        Toi_AddAccumulators(s, newEntities.begin(), newEntities.getSize());
        Toi_BuildJacobians(s, newConstraints.begin(), newConstraints.getSize(), constraints);
        numSolved = start;
        for (int i = 0; i < bodies.getSize(); i++) {
          if (states[bodies[i]->m_index] == 8) {
            bodies.removeAt(i);
            i--;
          }
        }
        out.insertAt(out.getSize(), activated.begin(), activated.getSize());
        bodies.reserve(bodies.getSize() + newEntities.getSize());
        for (int i = 0; i < newEntities.getSize(); i++) {
          hkpEntity* e = newEntities[i];
          if (e->m_motionType != 6) bodies.pushBackUnchecked(e);
        }
        Toi_PartitionFixed(constraints, numSolved, newConstraints.getSize());
        Toi_PartitionActive(constraints, numSolved, states);
        Toi_Solve(s, 1);
      } else {
        for (int i = 0; i < activated.getSize(); i++) states[activated[i]->m_index] = 2;
        for (int i = 0; i < newEntities.getSize(); i++) states[newEntities[i]->m_index] = 1;
        if (mgr.resourcesDepleted() == 2) {
          Toi_BackstepIsland(event.m_time, island, states, out);
          for (int i = 0; i < out.getSize(); i++) hkpEntity_ResetWarmStart(out[i], world->m_collisionInput);
          out.clear();
          return 0;
        }
        goto stop;
      }
    } while (newConstraints.getSize() != 0 || newEntities.getSize() != 0);
    stop:
    Toi_Solve(s, 0);
  }
  if (s->m_jacobians != s->m_jacobiansEnd) {
    Toi_ReadBack(s, bodies);
    hkBool ok0 = Toi_AreConstraintsSatisfied(s, constraints, world->m_collisionInput, 0);
    char ok = ok0.m_bool;
    if (!ok) {
      int k = info.m_numBackwardIterations;
      while (!ok && --k >= 0) {
        hkSolveJacobians(s->m_stepInfo, s->m_jacobians, s->m_accumulators, s->m_elemTemp);
        Toi_ReadBack(s, bodies);
        ok = Toi_AreConstraintsSatisfied(s, constraints, world->m_collisionInput, 0).m_bool;
      }
      if (!ok) {
        hkInplaceArray<Violated, 32> violated;
        Toi_AreConstraintsSatisfied(s, constraints, world->m_collisionInput, &violated);
        if (mgr.cannotSolve(violated) == 2) {
          Toi_BackstepIsland(event.m_time, island, states, out);
          for (int i = 0; i < out.getSize(); i++) hkpEntity_ResetWarmStart(out[i], world->m_collisionInput);
          out.clear();
          return 0;
        }
      }
    }
  }
  if (out.getSize() == 0) {
    out.insertAt(0, &act[0], 1);
    states[out[0]->m_index] = 8;
    if (act[1]) {
      out.insertAt(1, &act[1], 1);
      states[out[1]->m_index] = 8;
    }
  }
  for (int i = 0; i < out.getSize(); i++) hkSweptTransform_backStep(event.m_time, *out[i]->getMotionState());
  Toi_Integrate(s->m_stepInfo, s->m_solverInfo, s->m_accumulators, out.begin(), out.getSize());
  Toi_UpdateTransforms(island, states);
  for (int i = 0; i < out.getSize(); i++) hkpEntity_ResetWarmStart(out[i], world->m_collisionInput);
  }
  return 0;
}

}
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
typedef float hkReal;
#define HK_REAL_MAX 3.40282e+38f
extern unsigned long g_tlsMonitorStream;               // 0x195b8f8
struct TimerCommand { const char* name; unsigned time; int pad; };
struct TimerListCommand : TimerCommand { const char* first; };
struct MonitorStream {
  int pad0; char* cur; int pad8; char* end;
  static __forceinline MonitorStream& getInstance() { return *(MonitorStream*)TlsGetValue(g_tlsMonitorStream); }
};
__forceinline void TimerBegin(const char* n) {
  MonitorStream& s = MonitorStream::getInstance();
  TimerCommand* h = (TimerCommand*)s.cur;
  if (h < (TimerCommand*)s.end) {
    h->name = n;
    unsigned lo;
    // INLINE ASM: Havok timer
    __asm {
        rdtsc
        mov dword ptr [lo], eax
    }
    h->time = lo;
    s.cur = (char*)(h + 1);
  }
}
__forceinline void TimerListBegin(const char* n, const char* first) {
  MonitorStream& s = MonitorStream::getInstance();
  TimerListCommand* h = (TimerListCommand*)s.cur;
  if (h < (TimerListCommand*)s.end) {
    h->name = n;
    h->first = first;
    unsigned lo;
    // INLINE ASM: Havok timer
    __asm {
        rdtsc
        mov dword ptr [lo], eax
    }
    h->time = lo;
    s.cur = (char*)(h + 1);
  }
}
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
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
  void deallocateChunk(void* p, int nbytes, int cls);  // 0xa49ce0
  void* allocateStack(int nbytesin) {
    int nbytes = (nbytesin + 16) & ~15;
    char* current = m_stackCurrent;
    char* next = current + nbytes;
    if (next <= m_stackEnd) {
      m_stackCurrent = next;
      return current;
    }
    return onStackOverflow(nbytes);
  }
  void deallocateStack(void* p) {
    m_stackCurrent = (char*)p;
    if (p == m_stackBase) onStackUnderflow(p);
  }
};
template <typename T> __forceinline T* hkAllocateStack(int n) {
  return (T*)hkThreadMemory::getInstance().allocateStack(n * sizeof(T));
}
template <typename T> __forceinline void hkDeallocateStack(T* p) { hkThreadMemory::getInstance().deallocateStack(p); }
template <typename T> __forceinline void hkDeallocateChunk(T* const& p, int n, int cls) {
  hkThreadMemory& mem = hkThreadMemory::getInstance();
  mem.deallocateChunk(p, n * sizeof(T), cls);
}
void hkArrayUtil_reserve(void* arr, int numElem, int sizeElem);  // 0xa4dbe0
template <typename T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  __forceinline int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
  __forceinline hkArray(T* p, int size, int cap) : m_data(p), m_size(size), m_capacityAndFlags(cap | DONT_DEALLOCATE_FLAG) {}
  __forceinline ~hkArray() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
      hkDeallocateChunk<T>(m_data, getCapacity(), 0x15);
  }
  __forceinline int getSize() const { return m_size; }
  __forceinline T* begin() { return m_data; }
  __forceinline T& operator[](int i) { return m_data[i]; }
  __forceinline void clear() { m_size = 0; }
  __forceinline void pushBackUnchecked(const T& t) { m_data[m_size] = t; m_size += 1; }
  __forceinline void removeAt(int i) { m_size--; T* d = m_data; d[i] = d[m_size]; }
  __forceinline void reserve(int n) {
    int cap = getCapacity();
    if (cap < n) { int cap2 = 2 * cap; int newSize = (n < cap2) ? cap2 : n; hkArrayUtil_reserve(this, newSize, sizeof(T)); }
  }
  void insertAt(int i, const T* p, int numtoinsert);   // 0xb1dc30
};
template <typename T, int N> struct hkInplaceArray : public hkArray<T> {
  T m_storage[N];
  __forceinline hkInplaceArray() : hkArray<T>(m_storage, 0, N) {}
  __forceinline ~hkInplaceArray() {}
};
template <typename T> struct hkLocalArray : public hkArray<T> {
  T* m_localMemory;
  __forceinline hkLocalArray(int capacity) {
    this->m_data = hkAllocateStack<T>(capacity);
    this->m_capacityAndFlags = capacity | hkArray<T>::DONT_DEALLOCATE_FLAG;
    m_localMemory = this->m_data;
  }
  __forceinline ~hkLocalArray() { hkDeallocateStack<T>(m_localMemory); }
};

typedef unsigned char hkUint8;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
};
struct hkStepInfo {
  hkReal m_startTime, m_endTime, m_deltaTime, m_invDeltaTime;
  __forceinline hkStepInfo() {}
  hkStepInfo(hkReal start, hkReal end);                // 0xaab000
};
struct hkMemory {
  int m_0;
  int m_criticalMemoryState;                           // +4
  int m_criticalMemoryLimit;                           // +8
  char pad_c[8];
  int m_reserved;                                      // +0x14
  char pad_18[0x10];
  int m_allocated;                                     // +0x28
  __forceinline int available() const { int used = m_reserved + m_allocated; return m_criticalMemoryLimit > used ? m_criticalMemoryLimit - used : 0; }
};
extern hkMemory* g_memory;                             // 0x195b8e4
struct hkpEntity;
struct hkpSimulationIsland {
  char pad_0[0x4c];
  hkpEntity** m_entities;                              // +0x4c
  int m_numEntities;                                   // +0x50
};
struct hkpCollidable {
  char pad_0[0x10];
  signed char m_ownerOffset;                           // +0x10
  __forceinline hkpEntity* getOwner() { return (hkpEntity*)((char*)this + m_ownerOffset); }
};
struct hkpProcessCollisionOutput;
struct hkpProcessCollisionInput;
struct hkpContactPointProperties;
struct hkpContactMgr {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
  virtual void processContact(hkpCollidable* a, hkpCollidable* b, const hkpProcessCollisionInput& in, hkpProcessCollisionOutput& out);   // +0x14
  virtual void v18();
  virtual void removeToi(hkpCollidable* a, hkpCollidable* b, hkpSimulationIsland* owner, hkpContactPointProperties* props);   // +0x1c
};
struct hkpAgentNnEntry {
  char pad_0[0xc];
  hkpContactMgr* m_contactMgr;                         // +0xc
  signed char m_collisionQualityIndex;                 // +0x10
  char pad_11[3];
  hkpCollidable* m_collidableA;                        // +0x14
  hkpCollidable* m_collidableB;                        // +0x18
};
struct hkpCollisionEntry { hkpAgentNnEntry* m_agentEntry; hkpCollidable* m_partner; };
struct hkpEntity {
  char pad_0[0x10];
  hkpCollidable m_collidable;                          // +0x10
  char pad_24[0x34 - 0x24];
  hkpCollisionEntry* m_collisionEntries;               // +0x34
  int m_numCollisionEntries;                           // +0x38
  char pad_3c[0x68 - 0x3c];
  unsigned short m_index;                              // +0x68
  char pad_6a[0x90 - 0x6a];
  hkpSimulationIsland* m_simulationIsland;             // +0x90
  char pad_94[0xa8 - 0x94];
  char m_motionType;                                   // +0xa8
  __forceinline bool isFixed() const { return m_motionType == 7; }
  __forceinline hkpCollidable* getCollidable() { return &m_collidable; }
};
struct hkpCollisionQualityInfo { char pad_0[0x10]; char m_useContinuousPhysics; char pad_11[0x2b]; };
struct hkpCollisionDispatcher {
  char pad_0[0x1b00];
  hkpCollisionQualityInfo m_collisionQualityInfo[8];
  __forceinline hkpCollisionQualityInfo* getCollisionQualityInfo(int i) { return &m_collisionQualityInfo[i]; }
};
struct hkpProcessCollisionInput {
  hkpCollisionDispatcher* m_dispatcher;                // +0
  char pad_4[0xc];
  char m_useContinuousPhysics;                         // +0x10
  char pad_11[0xf];
  hkStepInfo m_stepInfo;                               // +0x20
  hkpCollisionQualityInfo* m_collisionQualityInfo;     // +0x30
};
struct hkpProcessCdPoint { hkVector4 a, b, c; };
struct hkpProcessCollisionOutput {
  hkpProcessCdPoint* m_firstFreeContactPoint;          // +0
  hkpSimulationIsland* m_constraintOwner;              // +4
  hkpProcessCdPoint m_contactPoints[256];              // +0x10
  struct Toi { hkVector4 m_contactPoint[2]; hkReal m_time; int m_rest[11]; } m_toi;   // +0x3010, time +0x3030
  void* m_potentialContacts;                           // +0x3060
  __forceinline hkpProcessCollisionOutput(hkpSimulationIsland* owner) : m_constraintOwner(owner) { m_toi.m_time = HK_REAL_MAX; }
  __forceinline void reset() { m_toi.m_time = HK_REAL_MAX; m_firstFreeContactPoint = &m_contactPoints[0]; m_potentialContacts = 0; }
  __forceinline bool hasNewContactPoint() const { return m_firstFreeContactPoint != &m_contactPoints[0]; }
  __forceinline bool hasToi() const { return m_toi.m_time != HK_REAL_MAX; }
};
void hkpAgentNnMachine_ProcessAgent(hkpAgentNnEntry* entry, hkpProcessCollisionInput& in, hkpProcessCollisionOutput& out, hkpContactMgr* mgr);  // 0xb18550
struct hkContactPoint {
  hkReal m_position[4];
  hkReal m_separatingNormal[4];
  __forceinline hkContactPoint& operator=(const hkContactPoint& o) {
    m_position[0] = o.m_position[0]; m_position[1] = o.m_position[1]; m_position[2] = o.m_position[2]; m_position[3] = o.m_position[3];
    m_separatingNormal[0] = o.m_separatingNormal[0]; m_separatingNormal[1] = o.m_separatingNormal[1]; m_separatingNormal[2] = o.m_separatingNormal[2]; m_separatingNormal[3] = o.m_separatingNormal[3];
    return *this;
  }
};
struct hkpToiEvent {
  hkReal m_time;
  hkpEntity* m_entities[2];                            // +4
  hkReal m_seperatingVelocity;                         // +c
  int m_properties[2];                                 // +10
  hkpContactMgr* m_contactMgr;                         // +18
  __declspec(align(16)) hkContactPoint m_contactPoint;                       // +20
  __forceinline hkpToiEvent& operator=(const hkpToiEvent& o) {
    m_time = o.m_time; m_entities[0] = o.m_entities[0]; m_entities[1] = o.m_entities[1]; m_seperatingVelocity = o.m_seperatingVelocity;
    m_properties[0] = o.m_properties[0]; m_properties[1] = o.m_properties[1]; m_contactMgr = o.m_contactMgr; m_contactPoint = o.m_contactPoint;
    return *this;
  }
  __forceinline hkpSimulationIsland* getIsland() { return !m_entities[0]->isFixed() ? m_entities[0]->m_simulationIsland : m_entities[1]->m_simulationIsland; }
  __forceinline void removeFromMgr() { m_contactMgr->removeToi(m_entities[0]->getCollidable(), m_entities[1]->getCollidable(), getIsland(), (hkpContactPointProperties*)m_properties); }
};
struct __declspec(align(16)) hkpSolverInfo {
  int m_0[4];
  hkVector4 m_10;                                      // +0x10
  hkVector4 m_20;                                      // +0x20
  char pad_30[0xf4];
  hkReal m_deltaTime;                                  // +0x124
  hkReal m_invDeltaTime;                               // +0x128
  int m_numSteps;                                      // +0x12c
  int m_numMicroSteps;                                 // +0x130
  hkReal m_invNumMicroSteps;                           // +0x134
  hkReal m_invNumSteps;                                // +0x138
  int m_13c;
  hkpSolverInfo(const hkpSolverInfo& o);               // 0xb1d590
  void setTauAndDamping(hkReal tau, hkReal damping);   // 0xaa4140
};
struct __declspec(align(16)) hkpConstraintQueryIn {
  __forceinline hkpConstraintQueryIn() {}
  char m_data[0x60];
  void set(const hkpSolverInfo& si, const hkStepInfo& step);   // 0xac6af0
};
struct __declspec(align(16)) SolverState { char m_data[0x50]; __forceinline SolverState() {} };
struct hkpToiResources {
  int m_minPriorityToProcess;                          // +0
  int m_maxNumEntities;                                // +4
  int m_maxNumActiveEntities;                          // +8
  int m_maxNumConstraints;                             // +c
  int m_numForwardIterations;                          // +10
  int m_numBackwardIterations;                         // +14
  void* m_scratchpad;                                  // +18
  int m_scratchpadSize;                                // +1c
  __forceinline hkpToiResources() {
    m_minPriorityToProcess = 2;
    m_maxNumEntities = 1000; m_maxNumActiveEntities = 1000; m_maxNumConstraints = 1000;
    m_numForwardIterations = 4; m_numBackwardIterations = 4;
    m_scratchpad = 0; m_scratchpadSize = 0;
  }
};
typedef hkArray<hkpEntity*> EntityArray;
typedef hkArray<hkpToiEvent> ToiEventArray;
struct StateArray { hkUint8* m_data; int m_size; int m_capacityAndFlags; __forceinline hkUint8* begin() { return m_data; } __forceinline hkUint8& operator[](int i) { return m_data[i]; } };   // 12 bytes, layout of hkArray<hkUint8>
// FILLER: 8-byte array header; only its stack slot is known from the original
struct LocalArray8 { char* m_data; int m_size; __forceinline LocalArray8() {} __forceinline void reserve(int n) { if (n < 0) hkArrayUtil_reserve(this, n, 1); } };
struct StateBuffer : public StateArray { __forceinline StateBuffer(int n) { m_data = hkAllocateStack<hkUint8>(n); } __forceinline ~StateBuffer() { hkDeallocateStack<hkUint8>(m_data); } };
struct hkpToiResourceMgr {
  virtual void v00(); virtual void v04();
  virtual int beginToiAndSetupResources(const hkpToiEvent& event, const ToiEventArray& others, hkpToiResources& res);   // +8
  virtual int cannotSolve(void* violated);                // +0xc
  virtual int resourcesDepleted();                        // +0x10
  virtual void endToi(const hkpToiEvent& event, const ToiEventArray& others, hkpToiResources& res);   // +0x14
};
struct hkpContinuousSimulation;
struct hkpWorld {
  char pad_0[8];
  hkpContinuousSimulation* m_simulation;               // +8
  char pad_c[0x68 - 0xc];
  hkpProcessCollisionInput* m_collisionInput;          // +0x68
  char pad_6c[0x10];
  int m_pendingOperationsCount;                        // +0x7c
  int m_criticalOperationsLockCount;                   // +0x80
  char pad_84[4];
  bool m_blockExecutingPendingOperations;              // +0x88
  char pad_89[0x1a0 - 0x89];
  hkpSolverInfo m_solverInfo;                          // +0x1a0
  void internal_executePendingOperations();            // 0xaa4650
  __forceinline hkReal getPsi() const;
  __forceinline void lockCriticalOperations() { m_criticalOperationsLockCount++; }
  __forceinline void unlockAndAttemptToExecutePendingOperations() {
    m_criticalOperationsLockCount--;
    if (m_criticalOperationsLockCount == 0 && m_pendingOperationsCount && !m_blockExecutingPendingOperations)
      internal_executePendingOperations();
  }
};
extern "C" void hkString_memSet(void* p, int v, int n);                                                     // 0xa4e110
bool hkKeycode_check(int product);                                                                          // 0xc1cb60
extern bool g_keycodeOk;                                                                                    // 0x1986184
void initSolverState(const hkStepInfo& step, const hkpSolverInfo& si, const hkpConstraintQueryIn& in, void* scratch, int size, SolverState& out);   // 0xad3880
__forceinline int solveToi(hkpToiResources& info, SolverState* s, hkpToiEvent& event, hkpToiResourceMgr& mgr, hkpWorld* world, EntityArray& out, StateArray& states) { return solve_toi::hk_00b1bcb0((solve_toi::hkpToiResources&)info, (solve_toi::SolverState*)s, (solve_toi::hkpToiEvent&)event, (solve_toi::hkpToiResourceMgr&)mgr, (solve_toi::hkpWorld*)world, (solve_toi::EntityArray&)out, (solve_toi::StateArray&)states); }
void exitSolverState(SolverState* s);                                                                       // 0xad39b0
struct hkpContinuousSimulation {
  virtual void v0();
  int m_4;
  hkpWorld* m_world;                                   // +8
  char pad_c[4];
  hkReal m_currentTime;                                // +10
  hkReal m_currentPsiTime;                             // +14
  char pad_18[0x18];
  ToiEventArray m_toiEvents;                           // +0x30
  hkpToiResourceMgr* m_toiResourceMgr;                 // +0x3c
  void broadPhaseUpdate(hkpEntity** entities, int count, hkpWorld* world, char* exportFinished);             // 0xb1b430
  void recollide(hkpWorld* world, hkpToiEvent& event, EntityArray& activeEntities);
  void addToiEvent(hkpProcessCollisionOutput& out, hkpAgentNnEntry& entry);                                  // 0xb19fb0
  void removeEvents(hkpSimulationIsland* island, StateArray& states);
  void simulateToi(hkpWorld* world, hkpToiEvent& event, hkReal physicsDeltaTime);
};
__forceinline void hkpContinuousSimulation::recollide(hkpWorld* world, hkpToiEvent& event, EntityArray& activeEntities)
{
  const hkReal t0 = event.m_time; hkStepInfo collideStep(t0, m_currentPsiTime);
      world->m_collisionInput->m_stepInfo = collideStep;
      hkpProcessCollisionInput* const pin = world->m_collisionInput; hkpProcessCollisionInput& input = *pin;
      int numActive = activeEntities.getSize();
      hkpEntity** active = activeEntities.begin();
      if (numActive) {
        // FILLER: two equal arms (cl joins them), one more reference to this for the register choice
        if (numActive > 0) broadPhaseUpdate(active, numActive, world, 0);
        else broadPhaseUpdate(active, numActive, world, 0);
        hkMemory& mem0 = *g_memory; if (mem0.m_criticalMemoryState != 1) {
          hkpSimulationIsland* activeIsland = active[0]->m_simulationIsland;
          int numIslandEntities = activeIsland->m_numEntities;
          hkLocalArray<hkUint8> processed(numIslandEntities);
          hkString_memSet(processed.begin(), 0, numIslandEntities);
          hkpProcessCollisionOutput output(activeIsland);
          for (int i = 0; i < numActive; i++) {
            hkpEntity* e = active[i];
            processed[e->m_index] = 1;
            for (int j = 0; j < e->m_numCollisionEntries; j++) {
              hkpCollisionEntry& ce = e->m_collisionEntries[j];
              hkpEntity* other = ce.m_partner->getOwner();
              if (other->m_simulationIsland != activeIsland || processed[other->m_index] == 0) {
                hkpAgentNnEntry* entry = ce.m_agentEntry;
                output.reset();
                input.m_collisionQualityInfo = input.m_dispatcher->getCollisionQualityInfo(entry->m_collisionQualityIndex);
                input.m_useContinuousPhysics = input.m_collisionQualityInfo->m_useContinuousPhysics;
                hkpAgentNnMachine_ProcessAgent(entry, input, output, entry->m_contactMgr);
                if (g_memory->available() == 0) g_memory->m_criticalMemoryState = 1;
                if (g_memory->m_criticalMemoryState == 1) goto outOfMemory;
                if (output.hasNewContactPoint())
                  entry->m_contactMgr->processContact(entry->m_collidableA, entry->m_collidableB, input, output);
                if (output.hasToi()) addToiEvent(output, *entry);
              }
            }
          }
        }
      }
outOfMemory:;
}
__forceinline bool isInF(hkpEntity* e, hkpSimulationIsland* island, StateArray& states) { return e->m_simulationIsland == island && states[e->m_index] == 8; }
__forceinline void hkpContinuousSimulation::removeEvents(hkpSimulationIsland* island, StateArray& states) {
  ToiEventArray& toiEvents = m_toiEvents;
  for (int i = toiEvents.getSize() - 1; i >= 0; i--) {
    if (isInF(toiEvents[i].m_entities[0], island, states) || isInF(toiEvents[i].m_entities[1], island, states)) {
      hkpToiEvent& event = toiEvents[i];
      event.removeFromMgr();
      toiEvents.removeAt(i);
    }
  }
}
__forceinline hkReal hkpWorld::getPsi() const { return m_simulation->m_currentPsiTime; }
// FUNCTION: 00b1cd70
void hkpContinuousSimulation::simulateToi(hkpWorld* world, hkpToiEvent& event, hkReal physicsDeltaTime)
{
  if (!g_keycodeOk) {
    g_keycodeOk = hkKeycode_check(3);
    if (!g_keycodeOk) return;
  }
  hkpToiResources res;
  LocalArray8 scratch; scratch.reserve(0);  // FILLER: emits nothing, gives the unused 8 bytes at esp+0x40
  ToiEventArray& toiEvents = m_toiEvents;
  if (m_toiResourceMgr->beginToiAndSetupResources(event, toiEvents, res) == 1) return;
  world->lockCriticalOperations();
  {
        hkStepInfo stepInfo;
        stepInfo.m_startTime = event.m_time;
        stepInfo.m_endTime = world->getPsi();
        stepInfo.m_deltaTime = stepInfo.m_endTime - stepInfo.m_startTime;
        stepInfo.m_invDeltaTime = 1.0f / stepInfo.m_deltaTime;
        hkpSolverInfo info(world->m_solverInfo); SolverState state; hkpConstraintQueryIn query;
        info.m_invNumSteps = 1.0f;
        info.m_deltaTime = physicsDeltaTime;
        info.m_numMicroSteps = info.m_numSteps = 1;
        info.m_invDeltaTime = 1.0f / physicsDeltaTime;
        info.m_10.setZero4();
        info.m_20.setZero4();
        info.setTauAndDamping(0.5f, 1.4f);
        query.set(info, stepInfo);
        initSolverState(stepInfo, info, query, res.m_scratchpad, res.m_scratchpadSize, state);
      TimerListBegin("LtTOI", "StSolveToi");
      hkpSimulationIsland* island = event.getIsland();
      int numEntities = island->m_numEntities;
      {
      StateBuffer states(numEntities);
      hkString_memSet(states.begin(), 0, numEntities);
      hkInplaceArray<hkpEntity*, 64> activeEntities;
      int result = solve_toi::hk_00b1bcb0((solve_toi::hkpToiResources&)res, (solve_toi::SolverState*)&state, (solve_toi::hkpToiEvent&)event, (solve_toi::hkpToiResourceMgr&)*m_toiResourceMgr, (solve_toi::hkpWorld*)world, (solve_toi::EntityArray&)activeEntities, (solve_toi::StateArray&)states);
      exitSolverState(&state);
      event.removeFromMgr();
      if (result == 0) {
        removeEvents(island, states);
        TimerBegin("StCollide");
        recollide(world, event, activeEntities);
      }
      }
  }
  hkpToiResourceMgr* mgr = m_toiResourceMgr;
  mgr->endToi(event, toiEvents, res);
  { world->unlockAndAttemptToExecutePendingOperations(); }
  TimerBegin("lt");
}

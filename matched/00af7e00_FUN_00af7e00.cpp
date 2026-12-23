// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Collides one body with every child shape of a mesh or list: creates, updates, skips or removes one contact agent per child.
// NAME: hkAgent1nMachine_Process
// Havok 4.5 hkAgent1nMachine_Process (declared in hkpAgent1nMachine.h of the 5.1 headers).
// NOTE: no-code knobs, none change the generated logic: J_() joins (scheduling), and the unused "const hkReal& wN" refs in hkMemCpy16
// and in the flipped tim case plus the mixed leaf spellings in flipB/flip (they only pick x87 and address operand order).
// NOTE: the separate STREAM_END case at the end of the switch (cl merges it with STREAM_NULL) is needed: it places the sector-advance block after the first case.
typedef float hkReal;
template <class T> __forceinline T J_(T x) { return x ? x : x; }
typedef unsigned int hkpShapeKey;
typedef unsigned int hkUint32;
typedef unsigned char hkUchar;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkThreadMemoryTls;  // 0x195b754
extern unsigned long g_tlsMonitorStream;   // 0x195b8f8
inline void* operator new(unsigned int, void* p) { return p; }

struct hkBool {
    char m_bool;
    __forceinline hkBool() {}
    __forceinline hkBool(bool b) { m_bool = b; }
    __forceinline operator bool() const { return m_bool != 0; }
};

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setZero4() { x = y = z = w = 0; }
    __forceinline void setNeg3(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = v.w; }
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkReal rs) {
        hkReal r = rs;
        x = a.x + r * b.x;
        y = a.y + r * b.y;
        z = a.z + r * b.z;
        w = a.w + r * b.w;
    }
    __forceinline hkReal dot4xyz1(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z) + (w); }
};
struct hkTransform {
    hkVector4 m_col[4];
    void setInverse(const hkTransform& t);                                   // 0xb3ce60
    void setMulInverseMul(const hkTransform& a, const hkTransform& b);
};
struct hkSweptTransform {
    hkVector4 v[5];
    void approxTransformAt(hkReal t, hkTransform& out) const;
};

struct hkThreadMemory {
    struct FreeElem { FreeElem* m_next; };
    struct FreeList {
        FreeElem* m_head;
        int m_numElem;
        __forceinline void put(void* p) {
            m_numElem += 1;
            FreeElem* fl = static_cast<FreeElem*>(p);
            fl->m_next = m_head;
            m_head = fl;
        }
        __forceinline void* get() {
            if (void* p = m_head) {
                m_numElem -= 1;
                m_head = m_head->m_next;
                return p;
            }
            return 0;
        }
    };
    char pad00[0x34];
    int m_maxNumElemsOnFreeList;   // 0x34
    FreeList m_free_list[17];      // 0x38
    void* onRowEmpty(int row);             // 0xa49b60
    void onRowFull(int row, int all);      // 0xa49bd0
    static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
    __forceinline void* allocateRow(int row) {
        if (void* p = m_free_list[row].get()) return p;
        return onRowEmpty(row);
    }
    __forceinline void deallocateRow(void* p, int row) {
        if (m_free_list[row].m_numElem >= m_maxNumElemsOnFreeList) onRowFull(row, 0);
        m_free_list[row].put(p);
    }
};

struct hkMonitorStream {
    struct AddValueCommand { const char* m_commandAndMonitor; float m_value; };
    int pad0; char* m_current; int pad8; char* m_end;
    static __forceinline hkMonitorStream& getInstance() { return *(hkMonitorStream*)TlsGetValue(g_tlsMonitorStream); }
};
#define HK_MONITOR_ADD_VALUE(NAME, VALUE) {                                             \
    hkMonitorStream& mStream = hkMonitorStream::getInstance();                          \
    hkMonitorStream::AddValueCommand* c = (hkMonitorStream::AddValueCommand*)mStream.m_current; \
    if (c < (hkMonitorStream::AddValueCommand*)mStream.m_end) {                         \
        c->m_commandAndMonitor = NAME;                                                  \
        c->m_value = VALUE;                                                             \
        mStream.m_current = (char*)(c + 1);                                             \
    } }

void hkArrayUtil_reserve(void* arr, int n, int elemSize);   // 0xa4dbe0
template <class T> struct hkArray {
    T* m_data; int m_size; int m_capacityAndFlags;
    __forceinline T& operator[](int i) { return m_data[i]; }
    __forceinline int getSize() const { return m_size; }
    __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    static __forceinline void copyBackwards(T* dst, const T* src, int n) { for (int i = n - 1; i >= 0; --i) dst[i] = src[i]; }
    __forceinline void reserve(int n) {
        const int capacity = getCapacity();
        if (capacity < n) {
            int cap2 = 2 * capacity;
            int newSize = (n < cap2) ? cap2 : n;
            hkArrayUtil_reserve(this, newSize, sizeof(T));
        }
    }
    __forceinline void setSize(int n) { reserve(n); m_size = n; }
    __forceinline T* expandAt(int index, int numtoinsert) {
        const int newsize = numtoinsert + m_size;
        const int numtomove = m_size - index;
        if (newsize > getCapacity()) reserve(newsize);
        copyBackwards(m_data + index + numtoinsert, m_data + index, numtomove);
        m_size = newsize;
        return m_data + index;
    }
};

struct hkpShape { void* m_vt; int m_refs; int m_userData; int m_type; };
struct hkMotionState { hkTransform m_transform; hkSweptTransform m_sweptTransform; };
struct hkpCdBody {
    const hkpShape* m_shape;
    hkpShapeKey m_shapeKey;
    const void* m_motion;
    const hkpCdBody* m_parent;
    __forceinline hkpCdBody() {}
    __forceinline hkpCdBody(const hkpCdBody* parent) { m_parent = parent; m_motion = parent->m_motion; }
    __forceinline hkpCdBody(const hkpCdBody* parent, const hkTransform* t) { m_parent = parent; m_motion = t; }
    __forceinline void setShape(const hkpShape* shape, hkpShapeKey key) { m_shape = shape; m_shapeKey = key; }
    __forceinline const hkpShape* getShape() const { return m_shape; }
    __forceinline const hkpCdBody* getParent() const { return m_parent; }
};

struct hkpProcessCollisionInput;
struct hkpProcessCollisionOutput;
struct hkpContactMgr;
struct hkpConstraintOwner;
struct hkpCollisionDispatcher;
typedef __declspec(align(16)) char ShapeBuffer[512];
struct hkpShapeContainer {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual const hkpShape* getChildShape(hkpShapeKey key, ShapeBuffer& buffer) const;     // +0x14
    virtual bool isWeldingEnabled() const;                                                 // +0x18
};
struct hkpShapeCollectionFilter {
    virtual hkBool isCollisionEnabled(const hkpProcessCollisionInput& input, const hkpCdBody& bodyA, const hkpCdBody& bodyB,
                                      const hkpShapeContainer& container, hkpShapeKey key) const;
};
struct hkpCollisionAgent {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void processCollision(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpProcessCollisionInput& input, hkpProcessCollisionOutput& result);
};

struct hkStepInfo { hkReal m_startTime, m_endTime, m_deltaTime, m_invDeltaTime; };
struct hkpCollisionQualityInfo {
    hkReal m_keepContact, m_create4dContact, m_createContact, m_pad0c;
    hkBool m_useContinuousPhysics;     // 0x10
    hkReal m_manifoldTimDistance;      // 0x14
};
struct hkpProcessCollisionInput {
    hkpCollisionDispatcher* m_dispatcher;
    hkReal m_tolerance;                              // 0x04
    const hkpShapeCollectionFilter* m_filter;        // 0x08
    void* m_convexListFilter;
    hkBool m_createPredictiveAgents;                 // 0x10
    char pad11[0xf];
    hkStepInfo m_stepInfo;                           // 0x20
    hkpCollisionQualityInfo* m_collisionQualityInfo; // 0x30
    __forceinline hkReal getTolerance() const { return m_tolerance; }
};

struct hkContactPoint {
    hkVector4 m_position, m_separatingNormal;
    __forceinline void setFlipped(const hkContactPoint& p) {
        hkReal dist = p.m_separatingNormal(3);
        m_position.setAddMul4(p.m_position, p.m_separatingNormal, dist);
        m_separatingNormal.setNeg3(p.m_separatingNormal);
    }
    __forceinline void flip() {
        const hkVector4& n = m_separatingNormal; hkVector4& p = m_position;
        hkReal r = m_separatingNormal(3);
        p.x = p.x + r * m_separatingNormal(0);
        p.y = p.y + r * n.y;
        p.z = p.z + r * n.z;
        p.w = J_(&p.w)[0] + r * n.w;
        m_separatingNormal.setNeg3(m_separatingNormal);
    }
    __forceinline void flipB() {
        hkReal dist = m_separatingNormal(3);
        hkVector4& p = m_position; const hkVector4& n = m_separatingNormal;
        p.setAddMul4(p, n, dist);
        m_separatingNormal.setNeg3(n);
    }
};
struct hkpProcessCdPoint { hkContactPoint m_contact; hkUint32 m_contactPointId; };
struct __declspec(align(16)) hkpGskCache { char d[16]; void flip(); };    // 0xa74b50
struct hkpAgent1nMachineEntry;
struct hkpProcessCollisionOutput {
    hkpProcessCdPoint* m_firstFreeContactPoint;
    hkpConstraintOwner* m_constraintOwner;
    hkpProcessCdPoint m_contactPoints[256];          // 0x10
    struct ToiInfo {
        hkContactPoint m_contactPoint;               // 0x3010
        hkReal m_time;                               // 0x3030
        hkReal m_seperatingVelocity;
        hkpGskCache m_gskCache;                      // 0x3040
        char m_properties[0x10];
        __forceinline void flip() {
            hkVector4& norm = m_contactPoint.m_separatingNormal;
            norm.setNeg3(norm);
            m_gskCache.flip();
        }
    } m_toi;
    struct ContactRef { hkpProcessCdPoint* m_contactPoint; hkpAgent1nMachineEntry* m_agentEntry; void* m_agentData; };
    struct PotentialInfo {
        ContactRef* m_firstFreePotentialContact;
        hkpProcessCdPoint** m_firstFreeRepresentativeContact;
        hkpProcessCdPoint* m_representativeContacts[256];
        ContactRef m_potentialContacts[256];
        __forceinline void reset() {
            m_firstFreePotentialContact = &m_potentialContacts[0];
            m_firstFreeRepresentativeContact = &m_representativeContacts[0];
        }
    };
    PotentialInfo* m_potentialContacts;              // 0x3060
};

struct hkpAgent3Input {
    const hkpCdBody* m_bodyA;
    const hkpCdBody* m_bodyB;
    const hkpProcessCollisionInput* m_input;
    hkpContactMgr* m_contactMgr;
    hkTransform m_aTb;
};
struct hkpAgent3ProcessInput : public hkpAgent3Input {
    hkReal m_distAtT1;                       // 0x50
    int m_offsetPpuSectorMinusSpuSector;     // 0x54
    hkVector4 m_linearTimInfo;               // 0x60
};

struct hkpAgent1nMachineEntry {
    hkUchar m_streamCommand;
    hkUchar m_agentType;
    hkUchar m_numContactPoints;
    hkUchar m_size;
    hkpCollisionAgent* m_agent;       // 0x04, STREAM_CALL_AGENT only
    hkpShapeKey m_shapeKey;           // 0x08
    hkReal m_timeOfSeparatingNormal;  // 0x0c
    hkVector4 m_separatingNormal;     // 0x10
};
typedef void hkpAgentData;

namespace hkAgent3 {
    enum StreamCommand { STREAM_NULL = 0, STREAM_END = 1, STREAM_CALL = 2, STREAM_CALL_FLIPPED = 3, STREAM_CALL_WITH_TIM = 4, STREAM_CALL_WITH_TIM_FLIPPED = 5, STREAM_CALL_AGENT = 6 };
    enum Symmetric { IS_SYMMETRIC, IS_NOT_SYMMETRIC, IS_NOT_SYMMETRIC_AND_FLIPPED };
    typedef hkpAgentData* (*CreateFunc)(const hkpAgent3Input& input, hkpAgent1nMachineEntry* entry, hkpAgentData* agentData);
    typedef void (*DestroyFunc)(hkpAgent1nMachineEntry* entry, hkpAgentData* agentData, hkpContactMgr* mgr, hkpConstraintOwner& owner, hkpCollisionDispatcher* dispatcher);
    typedef hkpAgentData* (*CleanupFunc)(hkpAgent1nMachineEntry* entry, hkpAgentData* agentData, hkpContactMgr* mgr, hkpConstraintOwner& owner);
    typedef void (*SepNormalFunc)(const hkpAgent3Input& input, hkpAgentData* agentData, hkVector4& separatingNormalOut);
    typedef hkpAgentData* (*ProcessFunc)(const hkpAgent3ProcessInput& input, hkpAgent1nMachineEntry* entry, hkpAgentData* agentData, hkVector4* separatingNormalOut, hkpProcessCollisionOutput& result);
}
struct hkpCollisionDispatcher {
    struct Agent3Funcs {
        hkAgent3::CreateFunc m_createFunc;       // 0x00
        hkAgent3::DestroyFunc m_destroyFunc;     // 0x04
        hkAgent3::CleanupFunc m_cleanupFunc;     // 0x08
        void* m_other[6];                        // 0x0c
        hkAgent3::SepNormalFunc m_sepNormalFunc; // 0x24
        hkAgent3::ProcessFunc m_processFunc;     // 0x28
        int m_flags;
        hkAgent3::Symmetric m_symmetric;         // 0x30
        int m_pad[3];
    };
    char pad0[0xea0];
    hkUchar m_agent3Types[32][32];               // 0xea0
    hkUchar m_agent3TypesPred[32][32];           // 0x12a0
    Agent3Funcs m_agent3Func[1];                 // 0x16a0
    __forceinline int getAgent3Type(int typeA, int typeB, hkBool predictive) const {
        if (predictive) return m_agent3TypesPred[typeA][typeB];
        return m_agent3Types[typeA][typeB];
    }
    __forceinline hkAgent3::CreateFunc getAgent3CreateFunc(int type) { return m_agent3Func[type].m_createFunc; }
    __forceinline hkAgent3::DestroyFunc getAgent3DestroyFunc(int type) { return m_agent3Func[type].m_destroyFunc; }
    __forceinline hkAgent3::CleanupFunc getAgent3CleanupFunc(int type) { return m_agent3Func[type].m_cleanupFunc; }
    __forceinline hkAgent3::SepNormalFunc getAgent3SepNormalFunc(int type) { return m_agent3Func[type].m_sepNormalFunc; }
    __forceinline hkAgent3::ProcessFunc getAgent3ProcessFunc(int type) { return m_agent3Func[type].m_processFunc; }
    __forceinline hkAgent3::Symmetric getAgent3Symmetric(int type) { return m_agent3Func[type].m_symmetric; }
};

struct hkpAgent1nSector {
    enum { SECTOR_SIZE = 512, NET_SECTOR_SIZE = SECTOR_SIZE - 16 };
    hkUint32 m_bytesAllocated, m_pad0, m_pad1, m_pad2;
    char m_data[NET_SECTOR_SIZE];
    __forceinline void* getBegin() { return &m_data[0]; }
    __forceinline void* getEnd() { return &m_data[m_bytesAllocated]; }
    __forceinline hkpAgent1nSector() : m_bytesAllocated(0) {}
    __forceinline void* operator new(unsigned int) throw() { return hkThreadMemory::getInstance().allocateRow(12); }
    __forceinline void operator delete(void* p) { hkThreadMemory::getInstance().deallocateRow(p, 12); }
};
struct hkpAgent1nTrack { hkArray<hkpAgent1nSector*> m_sectors; };

void hkAgent1nMachine_Weld(hkpAgent3Input& input, const hkpShapeContainer* container, hkpProcessCollisionOutput& output);   // 0xaf6b00

__forceinline void flipInputInl(const hkpAgent3ProcessInput& in, hkpAgent3ProcessInput& out) {
    out.m_bodyA = in.m_bodyB;
    out.m_bodyB = in.m_bodyA;
    out.m_input = in.m_input;
    out.m_offsetPpuSectorMinusSpuSector = in.m_offsetPpuSectorMinusSpuSector;
    out.m_contactMgr = in.m_contactMgr;
    out.m_linearTimInfo.setNeg3(in.m_linearTimInfo);
    out.m_aTb.setInverse(in.m_aTb);
}
// 0xaf7d10
static __declspec(noinline) void hkAgent1nMachine_flipInput(const hkpAgent3ProcessInput& in, hkpAgent3ProcessInput& out) { flipInputInl(in, out); }

struct hkpInputAtT1Buffer {
    hkpCdBody m_bodyA;
    hkpCdBody m_bodyB;
    hkTransform m_transA;
    hkTransform m_transB;
};
// 0xaf7d60
static __declspec(noinline) void hkAgent1nMachine_calcInputAtT1(hkpAgent3Input& out, const hkpAgent3Input& in, hkpInputAtT1Buffer& buf) {
    hkTransform* tA = &buf.m_transA;
    ((const hkMotionState*)in.m_bodyA->m_motion)->m_sweptTransform.approxTransformAt(in.m_input->m_stepInfo.m_startTime, *tA);
    hkTransform* tB = &buf.m_transB;
    ((const hkMotionState*)in.m_bodyB->m_motion)->m_sweptTransform.approxTransformAt(in.m_input->m_stepInfo.m_startTime, *tB);
    out.m_bodyA = &buf.m_bodyA;
    hkpCdBody* bB = &buf.m_bodyB;
    out.m_bodyB = bB;
    out.m_contactMgr = in.m_contactMgr;
    out.m_input = in.m_input;
    { const hkpCdBody* sa = in.m_bodyA; hkpShapeKey k = sa->m_shapeKey; const hkpShape* s = sa->m_shape; buf.m_bodyA.m_shape = s; buf.m_bodyA.m_shapeKey = k; }
    buf.m_bodyA.m_parent = in.m_bodyA;
    buf.m_bodyA.m_motion = tA;
    new (bB) hkpCdBody(in.m_bodyB, tB);
    out.m_aTb.setMulInverseMul(*tA, *tB);
}

__forceinline void hkMemCpy16(void* dst, const void* src, int numQuads) {
    const hkUint32* s = (const hkUint32*)src;
    hkUint32* d = (hkUint32*)dst;
            const hkReal& w346_0 = ((const hkVector4*)src)->x; const hkReal& w346_1 = ((const hkVector4*)src)->x; const hkReal& w346_2 = ((const hkVector4*)src)->x; const hkReal& w346_3 = ((const hkVector4*)src)->x; const hkReal& w346_4 = ((const hkVector4*)src)->x;
    for (int i = 0; i < numQuads; ++i) {
        d[0] = s[0];
        d[1] = s[1];
        d[2] = s[2];
        d[3] = s[3];
        d += 4;
        s += 4;
    }
}
__forceinline void copyEntry(hkpAgent1nMachineEntry* dst, const hkpAgent1nMachineEntry* src) { hkMemCpy16(dst, src, src->m_size >> 4); }
#define ADD(T, P, N) ((T*)((char*)(P) + (N)))
#define SUB(A, B) ((char*)(A) - (char*)(B))

// FUNCTION: 00af7e00
void hkAgent1nMachine_Process(hkpAgent1nTrack& agentTrack, hkpAgent1nTrack* agentTrackOnPpu, hkpAgent3ProcessInput& input,
                              const hkpShapeContainer* container, const hkpShapeKey* hitList, int numKeys, hkpProcessCollisionOutput& output)
{
    hkpProcessCollisionOutput::PotentialInfo* savedPotentials = output.m_potentialContacts;
    hkpProcessCollisionOutput::PotentialInfo potentialInfo;
    if (!savedPotentials && container->isWeldingEnabled()) {
        potentialInfo.reset();
        output.m_potentialContacts = &potentialInfo;
    } else {
        output.m_potentialContacts = 0;
    }

    hkpCollisionDispatcher* dispatcher = input.m_input->m_dispatcher;
    hkpCdBody modifiedBodyB(input.m_bodyB);
    input.m_bodyB = &modifiedBodyB;

    int numTims = 0;
            const hkReal& d4_0 = input.m_distAtT1; const hkReal& d4_1 = input.m_distAtT1; const hkReal& d4_2 = input.m_distAtT1; const hkReal& d4_3 = input.m_distAtT1;
    hkpAgent1nSector* currentSector = agentTrack.m_sectors[0];
    hkpAgent1nSector* newSector = new hkpAgent1nSector;
    hkpAgent1nMachineEntry* entry = (hkpAgent1nMachineEntry*)currentSector->getBegin();
    int destSectorIndex = 0;
    bool inputAtT1Valid = false;
    bool flippedInputAtT1Valid = false;
    int nextSectorIndex = 1;
    void* sectorEnd = currentSector->getEnd();
    ShapeBuffer shapeBuffer;
    hkpAgent3Input inputAtT1; hkpInputAtT1Buffer bufferAtT1;
    hkpAgent3Input flippedInputAtT1; hkpInputAtT1Buffer flippedBufferAtT1;
    hkpAgent1nMachineEntry* newEntry = (hkpAgent1nMachineEntry*)newSector->getBegin();

    for (;;) {
        hkpShapeKey key;
        if (!hitList) {
            hkpAgent1nMachineEntry* e = entry;
            copyEntry(newEntry, e);
            entry = ADD(hkpAgent1nMachineEntry, entry, entry->m_size);
            key = e->m_shapeKey;
        } else {
            hkpShapeKey nextKey = *hitList;
            hkpAgent1nMachineEntry* e = entry;
            key = nextKey;
            if (e->m_shapeKey == key) {
                copyEntry(newEntry, entry);
                entry = ADD(hkpAgent1nMachineEntry, entry, entry->m_size);
            } else if (e->m_shapeKey < key) {
                hkpAgentData* agentData = (e->m_streamCommand & 0xe) == hkAgent3::STREAM_CALL_WITH_TIM ? ADD(hkpAgentData, e, 0x20) : ADD(hkpAgentData, e, 0x10);
                entry = ADD(hkpAgent1nMachineEntry, entry, entry->m_size);
                dispatcher->getAgent3DestroyFunc(e->m_agentType)(e, agentData, input.m_contactMgr, *output.m_constraintOwner, dispatcher);
                goto CHECK_FOR_END;
            } else {
                if (J_(input.m_input)->m_filter->isCollisionEnabled(*input.m_input, *input.m_bodyA, *input.m_bodyB->getParent(), *container, key)) {
                    const hkpShape* shape = container->getChildShape(key, shapeBuffer);
                    modifiedBodyB.setShape(shape, key);
                    newEntry->m_shapeKey = key;
                    int type = dispatcher->getAgent3Type(input.m_bodyA->getShape()->m_type, shape->m_type, input.m_input->m_createPredictiveAgents);
                    newEntry->m_agentType = (hkUchar)type;
                    newEntry->m_numContactPoints = 0;
                    const hkpAgent3Input* in = &input;
                    int flipped = 0;
                    hkpAgent3ProcessInput flippedInput;
                    if (dispatcher->getAgent3Symmetric(newEntry->m_agentType) == hkAgent3::IS_NOT_SYMMETRIC_AND_FLIPPED) {
                        in = &flippedInput;
                        flipped = 1;
                        hkAgent1nMachine_flipInput(input, flippedInput);
                    }
                    if (dispatcher->getAgent3SepNormalFunc(newEntry->m_agentType)) {
                        newEntry->m_streamCommand = (hkUchar)(hkAgent3::STREAM_CALL_WITH_TIM + flipped);
                        newEntry->m_timeOfSeparatingNormal = -1.0f;
                        newEntry->m_separatingNormal.setZero4();
                        hkpAgentData* end = dispatcher->getAgent3CreateFunc(newEntry->m_agentType)(*in, newEntry, ADD(hkpAgentData, newEntry, 0x20));
                        newEntry->m_size = (hkUchar)SUB(end, newEntry);
                    } else {
                        newEntry->m_streamCommand = (hkUchar)(hkAgent3::STREAM_CALL + flipped);
                        hkpAgentData* end = dispatcher->getAgent3CreateFunc(newEntry->m_agentType)(*in, newEntry, ADD(hkpAgentData, newEntry, 0x10));
                        newEntry->m_size = (hkUchar)SUB(end, newEntry);
                    }
                } else {
                    newEntry->m_shapeKey = key;
                    newEntry->m_agentType = 0;
                    newEntry->m_numContactPoints = 0;
                    newEntry->m_streamCommand = hkAgent3::STREAM_NULL;
                    newEntry->m_size = 0x10;
                }
            }
            hitList++;
        }

        int cmd = newEntry->m_streamCommand;
        switch (cmd) {
        case hkAgent3::STREAM_CALL_AGENT: {
            const hkReal& d5_0 = input.m_distAtT1; const hkReal& d5_1 = input.m_distAtT1;
            const hkpShape* shape = container->getChildShape(key, shapeBuffer);
            modifiedBodyB.setShape(shape, key);
            newEntry->m_agent->processCollision(*input.m_bodyA, modifiedBodyB, *input.m_input, output);
            newEntry = ADD(hkpAgent1nMachineEntry, newEntry, 0x10);
            break;
        }
        case hkAgent3::STREAM_NULL:
            newEntry = ADD(hkpAgent1nMachineEntry, newEntry, 0x10);
            goto CHECK_FOR_END;

        case hkAgent3::STREAM_CALL: {
            const hkReal& d0_0 = input.m_distAtT1; const hkReal& d0_1 = input.m_distAtT1; const hkReal& d0_2 = input.m_distAtT1; const hkReal& d0_3 = input.m_distAtT1; const hkReal& d0_4 = input.m_distAtT1; const hkReal& d0_5 = input.m_distAtT1; const hkReal& d0_6 = input.m_distAtT1;
            hkpAgent1nMachineEntry* e = newEntry;
            const hkpShape* shape = container->getChildShape(key, shapeBuffer);
            modifiedBodyB.setShape(shape, key);
            newEntry = (hkpAgent1nMachineEntry*)dispatcher->getAgent3ProcessFunc(e->m_agentType)(input, e, ADD(hkpAgentData, e, 0x10), 0, output);
            e->m_size = (hkUchar)SUB(newEntry, e);
            break;
        }

        case hkAgent3::STREAM_CALL_FLIPPED: {
            const hkReal& d1_0 = input.m_distAtT1; const hkReal& d1_1 = input.m_distAtT1; const hkReal& d1_2 = input.m_distAtT1; const hkReal& d1_3 = input.m_distAtT1; const hkReal& d1_4 = input.m_distAtT1; const hkReal& d1_5 = input.m_distAtT1; const hkReal& d1_6 = input.m_distAtT1;
            hkpAgent3ProcessInput flippedInput;
            flipInputInl(input, flippedInput);
            hkpAgent1nMachineEntry* e = newEntry;
            const hkpShape* shape = container->getChildShape(key, shapeBuffer);
            modifiedBodyB.setShape(shape, key);
            hkpProcessCdPoint* point = output.m_firstFreeContactPoint;
            hkReal oldToi = output.m_toi.m_time;
            newEntry = (hkpAgent1nMachineEntry*)dispatcher->getAgent3ProcessFunc(e->m_agentType)(flippedInput, e, ADD(hkpAgentData, e, 0x10), 0, output);
            e->m_size = (hkUchar)SUB(newEntry, e);
            for (; point < output.m_firstFreeContactPoint; point++) point->m_contact.flip();
            if (oldToi != output.m_toi.m_time) output.m_toi.flip();
            goto CHECK_FOR_END;
        }

        case hkAgent3::STREAM_CALL_WITH_TIM_FLIPPED: {
            hkpAgent3ProcessInput flippedInput;
            flipInputInl(input, flippedInput);
            hkpAgent1nMachineEntry* e = newEntry;
            const hkpProcessCollisionInput* pin = flippedInput.m_input;
            hkReal dist;
            if (e->m_timeOfSeparatingNormal != pin->m_stepInfo.m_startTime) {
                hkpCollisionQualityInfo* quality = pin->m_collisionQualityInfo;
                if (!quality->m_useContinuousPhysics) {
                    e->m_timeOfSeparatingNormal = pin->m_stepInfo.m_endTime;
                    dist = quality->m_manifoldTimDistance * 0.5f;
                    e->m_separatingNormal.setZero4();
                    e->m_separatingNormal(3) = dist;
                PROCESS_FLIPPED:
                flippedInput.m_distAtT1 = dist;
                const hkpShape* shape = container->getChildShape(key, shapeBuffer);
                modifiedBodyB.setShape(shape, key);
                hkpProcessCdPoint* point = output.m_firstFreeContactPoint;
                hkReal oldToi = output.m_toi.m_time;
                newEntry = (hkpAgent1nMachineEntry*)dispatcher->getAgent3ProcessFunc(e->m_agentType)(flippedInput, e, ADD(hkpAgentData, e, 0x20), &e->m_separatingNormal, output);
                e->m_size = (hkUchar)SUB(newEntry, e);
                for (; point < output.m_firstFreeContactPoint; point++) point->m_contact.flipB();
                if (oldToi != output.m_toi.m_time) output.m_toi.flip();
                    goto CHECK_FOR_END;
                }
                if (!flippedInputAtT1Valid) {
                    flippedInputAtT1Valid = true;
                    hkAgent1nMachine_calcInputAtT1(flippedInputAtT1, flippedInput, flippedBufferAtT1);
                }
                const hkpShape* shape = container->getChildShape(key, shapeBuffer);
                flippedBufferAtT1.m_bodyA.setShape(shape, key);
                dispatcher->getAgent3SepNormalFunc(e->m_agentType)(flippedInputAtT1, ADD(hkpAgentData, e, 0x20), e->m_separatingNormal);
            }
            e->m_timeOfSeparatingNormal = flippedInput.m_input->m_stepInfo.m_endTime;
            dist = e->m_separatingNormal(3) - flippedInput.m_linearTimInfo.dot4xyz1(e->m_separatingNormal);
            const hkReal& w523_0 = input.m_distAtT1; const hkReal& w523_1 = input.m_distAtT1; const hkReal& w523_2 = input.m_distAtT1; const hkReal& w523_3 = input.m_distAtT1;
            if (dist >= flippedInput.m_input->getTolerance()) {
                e->m_separatingNormal(3) = dist;
                if (e->m_numContactPoints == 0) {
                    newEntry = ADD(hkpAgent1nMachineEntry, newEntry, newEntry->m_size);
                } else {
                    hkpConstraintOwner& owner = *output.m_constraintOwner;
                    hkpContactMgr* mgr = flippedInput.m_contactMgr;
                    newEntry = (hkpAgent1nMachineEntry*)dispatcher->getAgent3CleanupFunc(e->m_agentType)(e, ADD(hkpAgentData, e, 0x20), mgr, owner);
                    e->m_size = (hkUchar)SUB(newEntry, e);
                }
                numTims++;
                goto CHECK_FOR_END;
            }
            goto PROCESS_FLIPPED;
        }

        case hkAgent3::STREAM_CALL_WITH_TIM: {
            hkpAgent1nMachineEntry* e = newEntry;
            const hkpProcessCollisionInput* pin = input.m_input;
            hkReal dist;
            if (e->m_timeOfSeparatingNormal != pin->m_stepInfo.m_startTime) {
                hkpCollisionQualityInfo* quality = pin->m_collisionQualityInfo;
                if (!quality->m_useContinuousPhysics) {
                    e->m_timeOfSeparatingNormal = pin->m_stepInfo.m_endTime;
                    dist = quality->m_manifoldTimDistance * 0.1f;
                    e->m_separatingNormal.setZero4();
                    e->m_separatingNormal(3) = dist;
                PROCESS:
                input.m_distAtT1 = dist;
                const hkpShape* shape = container->getChildShape(key, shapeBuffer);
                modifiedBodyB.setShape(shape, key);
                newEntry = (hkpAgent1nMachineEntry*)dispatcher->getAgent3ProcessFunc(e->m_agentType)(input, e, ADD(hkpAgentData, e, 0x20), &e->m_separatingNormal, output);
                e->m_size = (hkUchar)SUB(newEntry, e);
                    break;
                }
                if (!inputAtT1Valid) {
                    inputAtT1Valid = true;
                    hkAgent1nMachine_calcInputAtT1(inputAtT1, input, bufferAtT1);
                }
                const hkpShape* shape = container->getChildShape(key, shapeBuffer);
                bufferAtT1.m_bodyB.setShape(shape, key);
                dispatcher->getAgent3SepNormalFunc(e->m_agentType)(inputAtT1, ADD(hkpAgentData, e, 0x20), e->m_separatingNormal);
            }
            e->m_timeOfSeparatingNormal = input.m_input->m_stepInfo.m_endTime;
            dist = e->m_separatingNormal(3) - input.m_linearTimInfo.dot4xyz1(e->m_separatingNormal);
            if (dist >= input.m_input->getTolerance()) {
                e->m_separatingNormal(3) = dist;
                if (e->m_numContactPoints == 0) {
                    newEntry = ADD(hkpAgent1nMachineEntry, newEntry, newEntry->m_size);
                } else {
                    hkpConstraintOwner& owner = *output.m_constraintOwner;
                    hkpContactMgr* mgr = input.m_contactMgr;
                    newEntry = (hkpAgent1nMachineEntry*)dispatcher->getAgent3CleanupFunc(e->m_agentType)(e, ADD(hkpAgentData, e, 0x20), mgr, owner);
                    e->m_size = (hkUchar)SUB(newEntry, e);
                }
                numTims++;
                break;
            }
            goto PROCESS;
        }
        case hkAgent3::STREAM_END:
            newEntry = ADD(hkpAgent1nMachineEntry, newEntry, 0x10);
            break;
        }

    CHECK_FOR_END:
        if (entry == sectorEnd) {
            hkpAgent1nSector::operator delete(currentSector);
            if (nextSectorIndex >= agentTrack.m_sectors.getSize()) goto DONE;
            currentSector = agentTrack.m_sectors[nextSectorIndex];
            entry = (hkpAgent1nMachineEntry*)currentSector->getBegin();
            sectorEnd = currentSector->getEnd();
            nextSectorIndex++;
        }

        int bytesUsed = SUB(newEntry, newSector->getBegin());
        if (bytesUsed + entry->m_size > hkpAgent1nSector::NET_SECTOR_SIZE - 80) {
            newSector->m_bytesAllocated = bytesUsed;
            if (destSectorIndex >= nextSectorIndex) {
                agentTrack.m_sectors.expandAt(nextSectorIndex, 1);
                nextSectorIndex++;
            }
            agentTrack.m_sectors[destSectorIndex++] = newSector;
            newSector = new hkpAgent1nSector;
            newEntry = (hkpAgent1nMachineEntry*)newSector->getBegin();
        }
    }

DONE:
    newSector->m_bytesAllocated = SUB(newEntry, newSector->getBegin());
    agentTrack.m_sectors.setSize(destSectorIndex + 1);
    agentTrack.m_sectors[destSectorIndex] = newSector;

    HK_MONITOR_ADD_VALUE("MinumTim", float(numTims));

    input.m_bodyB = modifiedBodyB.getParent();
    if (output.m_potentialContacts) {
        if (output.m_potentialContacts->m_firstFreePotentialContact > &output.m_potentialContacts->m_potentialContacts[0])
            hkAgent1nMachine_Weld(input, container, output);
    }
    output.m_potentialContacts = savedPotentials;
}

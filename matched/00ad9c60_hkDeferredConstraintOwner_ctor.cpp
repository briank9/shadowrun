// STATUS: 92.6% hkCpuAgentSectorJob (Havok 4.5 agent sector job); length exact; left: spill slot order of the iterator scalars, sector pointer load, sector end add, island merge order
// DOES: [Physics] Worker job that runs the narrow collision checks for one part (sector) of a group of touching objects, then hands the results and queued commands back and takes the next job.
// NAME: hkCpuAgentSectorJob
// NOTE: the Havok timer (hkMonitorStream) is inline asm in the original too; no other asm.
// FUNCTION: 00ad9c60
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT

extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
}
extern unsigned long g_tls_195b8f8;
extern char g_TtNarrowPhase[];
extern char g_EtNarrowPhase[];

typedef float hkReal;

struct hkBool { char m_bool; __forceinline hkBool(bool b) : m_bool(b) {} __forceinline operator bool() const { return m_bool != 0; } };
struct TimerCommand {
    const char* m_commandAndMonitor; unsigned int m_time0; unsigned int m_time1;
    __forceinline void setTime() {
        unsigned int ticks;
        // INLINE ASM: Havok timer
        __asm {
            rdtsc
            mov dword ptr [ticks], eax
        }
        m_time0 = ticks;
    }
};
struct TimerListCommand : TimerCommand { const char* m_nameOfFirstSplit; };
struct hkMonitorStream {
    char* m_start; char* m_end; char* m_capacity; char* m_capacityMinus16;
    static __forceinline hkMonitorStream& getInstance() { return *(hkMonitorStream*)TlsGetValue(g_tls_195b8f8); }
    __forceinline char* getEnd() { return m_end; }
    __forceinline hkBool memoryAvailable() { return m_end < m_capacityMinus16; }
    __forceinline void setEnd(char* ptr) { m_end = ptr; }
};
#define HK_TIMER_BEGIN_LIST(NAME1, NAME2) { hkMonitorStream& mStream = hkMonitorStream::getInstance(); if (mStream.memoryAvailable()) { TimerListCommand* h = reinterpret_cast<TimerListCommand*>(mStream.getEnd()); h->m_commandAndMonitor = NAME1; h->m_nameOfFirstSplit = NAME2; h->setTime(); mStream.setEnd((char*)(h + 1)); } }
#define HK_TIMER(NAME) { hkMonitorStream& mStream = hkMonitorStream::getInstance(); if (mStream.memoryAvailable()) { TimerCommand* h = reinterpret_cast<TimerCommand*>(mStream.getEnd()); h->m_commandAndMonitor = NAME; h->setTime(); mStream.setEnd((char*)(h + 1)); } }
struct hkpPhysicsCommand;
struct hkRelPtr {
    unsigned int m_relativeAddress;
    __forceinline void* val() const { return (void*)((char*)this + m_relativeAddress); }
};
struct hkStepInfo { hkReal m_startTime, m_endTime, m_deltaTime, m_invDeltaTime; };

struct hkpCollisionQualityInfo { char pad[0x10]; unsigned char m_useContinuousPhysics; char pad2[0x2b]; };

struct hkpCollisionDispatcher {
    char pad[0x1b00];
    hkpCollisionQualityInfo m_collisionQualityInfo[1];
    __forceinline hkpCollisionQualityInfo* getCollisionQualityInfo(int index) { return &m_collisionQualityInfo[index]; }
};

struct hkpProcessCollisionInput {
    hkpCollisionDispatcher* m_dispatcher;
    int pad4[3];
    unsigned char m_createPredictiveAgents;
    char pad11[0xf];
    hkStepInfo m_stepInfo;
    hkpCollisionQualityInfo* m_collisionQualityInfo;
};

struct hkCriticalSection {
    int f0, f4, f8;
    int m_section[6];
    int f24;
    int m_currentThread;
    int m_recursion;
    void enter();
    __forceinline void leave() { m_currentThread = -1; m_recursion = -1; LeaveCriticalSection(&m_section); }
};

struct hkCriticalSectionLock {
    hkCriticalSection* m_section;
    __forceinline hkCriticalSectionLock(hkCriticalSection* s) : m_section(s) { s->enter(); }
    __forceinline ~hkCriticalSectionLock() { m_section->leave(); }
};

struct hkpProcessCollisionOutput;
struct hkpAgentNnEntry;

struct hkpMultiThreadedSimulation {
    char pad[0x380];
    hkCriticalSection m_toiQueueCriticalSection;
    void addToiEvent(const hkpProcessCollisionOutput& output, const hkpAgentNnEntry& entry);
};

struct hkpCollidable;

struct hkpContactMgr {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void processContact(const hkpCollidable& a, const hkpCollidable& b, const hkpProcessCollisionInput& input, hkpProcessCollisionOutput& output);
};

struct hkpAgentNnEntry {
    int pad0[3];
    hkpContactMgr* m_contactMgr;
    signed char m_collisionQualityIndex;
    char pad11[3];
    hkpCollidable* m_collidableA;
    hkpCollidable* m_collidableB;
    int pad1c[25];
};

struct hkpAgentNnSector { hkpAgentNnEntry m_data[4]; };

struct hkpSimulationIsland {
    int pad0[2];
    int m_maxSizeOfSchema;
    int m_sizeOfSchemas;
    int m_numSolverResults;
    int m_numSolverElemTemps;
    char pad18[0x44];
    int m_bytesUsedInLastSector;
    hkpAgentNnSector** m_sectors;
    int m_numSectors;
};

struct hkpWorld {
    void lockIslandForConstraintUpdate(hkpSimulationIsland* island);
    void unlockIslandForConstraintUpdate(hkpSimulationIsland* island);
};

struct hkpMtThreadStructure {
    hkpWorld* m_world;
    hkpMultiThreadedSimulation* m_simulation;
    int m_8;
    int pad;
    hkpProcessCollisionInput m_collisionInput;
};

struct SectorOut {
    int m_maxSizeOfSchema;
    int m_sizeOfSchemas;
    int m_numSolverResults;
    int m_numSolverElemTemps;
    hkRelPtr m_commands;
    int m_commandsSize;
};

struct JobHeader { int pad[2]; SectorOut* m_out[1]; };

struct hkpAgentSectorJob {
    int f0;
    hkpSimulationIsland* m_island;
    int f8, fc;
    short m_taskIndex;
    short f12;
    int m_sectorIndex;
    int m_numSectors;
    int f1c, f20, f24;
    JobHeader* m_header;
    int f2c;
    hkStepInfo m_stepInfo;
};

struct hkJobQueue {
    int finishJobAndGetNextJob(int a, hkpAgentSectorJob* job, hkpAgentSectorJob* out, hkpMtThreadStructure* tl, int z);
};

struct hkMemory { int f0; int m_memoryState; int m_softLimit; int fc, f10; int f14; int f18[4]; int f28; };
extern hkMemory* g_memory;

struct hkReferencedObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    hkReferencedObject() { m_referenceCount = 1; }
    virtual ~hkReferencedObject() {}
};

struct hkpConstraintInstance;

struct hkpConstraintInfo { int m_maxSizeOfSchema, m_sizeOfSchemas, m_numSolverResults, m_numSolverElemTemps;
    __forceinline void clear() { m_maxSizeOfSchema = 0; m_sizeOfSchemas = 0; m_numSolverResults = 0; m_numSolverElemTemps = 0; } };

struct hkpConstraintOwner : public hkReferencedObject {
    virtual void addConstraintToCriticalLockedIsland(hkpConstraintInstance* c) {}
    virtual void removeConstraintFromCriticalLockedIsland(hkpConstraintInstance* c) {}
    virtual void addCallbackRequest(hkpConstraintInstance* c, int r) {}
    virtual void checkAccessRw() {}
    hkpConstraintInfo m_constraintInfo;
};

struct hkpPhysicsCommand { unsigned char m_type; };
struct hkpAddCmd : hkpPhysicsCommand { hkpConstraintInstance* m_object0; int m_object1;
    __forceinline hkpAddCmd(hkpConstraintInstance* a, int b) : m_object0(a), m_object1(b) { m_type = 0; } };
struct hkpRemoveCmd : hkpPhysicsCommand { hkpConstraintInstance* m_object;
    __forceinline hkpRemoveCmd(hkpConstraintInstance* a) : m_object(a) { m_type = 1; } };

struct hkpPhysicsCommandQueue {
    hkRelPtr m_start;
    unsigned int m_size;
    unsigned int m_capacity;
    template<class C> __forceinline void addCommand(C command) {
        hkpPhysicsCommand* current = (hkpPhysicsCommand*)((char*)this + (m_size + m_start.m_relativeAddress));
        C& dest = static_cast<C&>(*current);
        dest = command;
        m_size += 16;
    }
};

struct __declspec(align(16)) hkpFixedSizePhysicsCommandQueue : public hkpPhysicsCommandQueue {
    __declspec(align(16)) int m_buffer[256];
    __forceinline hkpFixedSizePhysicsCommandQueue() { m_start.m_relativeAddress = (unsigned int)((char*)&m_buffer[0] - (char*)this); m_size = 0; m_capacity = 1024; }
};

__forceinline void* operator new(unsigned int, void* p) { return p; }
struct __declspec(align(16)) hkDeferredConstraintOwner : public hkpConstraintOwner {
    int m_constraintAddRemoveCounter;
    hkpConstraintInstance* m_constraintForCommand;
    int m_callbackRequestForAddConstraint;
    hkpFixedSizePhysicsCommandQueue m_commandQueue;
    __forceinline hkDeferredConstraintOwner() {
        m_constraintInfo.clear();
        m_constraintAddRemoveCounter = 0;
        m_callbackRequestForAddConstraint = 0;
    }
};

extern "C" void __cdecl hkAgentNnMachine_ProcessAgent(hkpAgentNnEntry* entry, const hkpProcessCollisionInput& input, hkpProcessCollisionOutput& output, hkpContactMgr* mgr);
extern "C" void __cdecl hkPhysicsCommandMachineProcess(hkpWorld* world, hkpPhysicsCommand* begin, int size);

struct __declspec(align(16)) hkpProcessCdPoint { int d[12]; };

struct __declspec(align(16)) hkpProcessCollisionOutput {
    hkpProcessCdPoint* m_firstFreeContactPoint;
    hkpConstraintOwner* m_constraintOwner;
    hkpProcessCdPoint m_contactPoints[256];
    struct ToiInfo {
        int m_contactPoint[8];
        hkReal m_time;
        hkReal m_seperatingVelocity;
        int rest[10];
        __forceinline ToiInfo() { m_time = 3.40282e+38f; }
    } m_toi;
    void* m_potentialContacts;
    __forceinline hkpProcessCollisionOutput(hkpConstraintOwner* owner) : m_constraintOwner(owner) {}
    __forceinline void reset() { m_firstFreeContactPoint = &m_contactPoints[0]; m_toi.m_time = 3.40282e+38f; m_potentialContacts = 0; }
    __forceinline bool isEmpty() const { return m_firstFreeContactPoint == &m_contactPoints[0]; }
    __forceinline bool hasToi() const { return m_toi.m_time != 3.40282e+38f; }
};

static __forceinline void hkCpuProcessAgentHelperFunc(hkpAgentNnEntry* entry, hkpProcessCollisionInput& input,
    hkpProcessCollisionOutput& processOutput, hkpMultiThreadedSimulation* simulation)
{
    hkpCollidable* collA = entry->m_collidableA;
    hkpCollidable* collB = entry->m_collidableB;
    input.m_collisionQualityInfo = input.m_dispatcher->getCollisionQualityInfo(entry->m_collisionQualityIndex);
    input.m_createPredictiveAgents = input.m_collisionQualityInfo->m_useContinuousPhysics;
    processOutput.reset();
    hkAgentNnMachine_ProcessAgent(entry, input, processOutput, entry->m_contactMgr);
    hkMemory* m = g_memory;
    int used = m->f28 + m->f14;
    if (m->m_softLimit <= used || m->m_softLimit - used == 0) m->m_memoryState = 1;
    if (g_memory->m_memoryState != 1) {
        if (!processOutput.isEmpty())
            entry->m_contactMgr->processContact(*collA, *collB, input, processOutput);
        if (processOutput.hasToi()) {
            hkCriticalSectionLock lock(&simulation->m_toiQueueCriticalSection);
            simulation->addToiEvent(processOutput, *entry);
        }
    }
}

static __forceinline hkpAgentNnEntry* SectorEnd(hkpSimulationIsland* island, hkpAgentNnSector* sector, int nextIndex)
{
    return (hkpAgentNnEntry*)((char*)sector + ((nextIndex == island->m_numSectors) ? island->m_bytesUsedInLastSector : 0x200));
}

static __forceinline int hkMath_max2(int a, int b) { return a > b ? a : b; }
int __cdecl hkCpuAgentSectorJob(hkpMtThreadStructure& tl, hkJobQueue& jobQueue, hkpAgentSectorJob& nextJobOut)
{
    hkpAgentSectorJob& job = nextJobOut;
    tl.m_collisionInput.m_stepInfo = job.m_stepInfo;
    hkpSimulationIsland* island = job.m_island;
    HK_TIMER(g_TtNarrowPhase)
    __declspec(align(16)) int ownerStore[sizeof(hkDeferredConstraintOwner) / 4];
    hkDeferredConstraintOwner& constraintOwner = *(hkDeferredConstraintOwner*)(void*)ownerStore;
    hkpProcessCollisionOutput processOutput(&constraintOwner);

    int sectorIndex = job.m_sectorIndex;
    int sectorsLeft = job.m_numSectors - 1;
    hkpAgentNnSector* sector = island->m_sectors[sectorIndex];
    new (ownerStore) hkDeferredConstraintOwner;
    hkpAgentNnEntry* end = SectorEnd(island, sector, sectorIndex + 1);
    hkpAgentNnEntry* entry = &sector->m_data[0];
    hkpAgentNnEntry* nextEntry = entry + 1;
    hkpAgentNnEntry* nextNext = nextEntry + 1;
    if (nextEntry >= end) {
        nextEntry = 0;
        nextNext = 0;
    } else {
        if (nextNext >= end) nextNext = 0;
    }
    do {
        hkCpuProcessAgentHelperFunc(entry, tl.m_collisionInput, processOutput, tl.m_simulation);

        int c = constraintOwner.m_constraintAddRemoveCounter;
        if (c == 0) {
            constraintOwner.m_callbackRequestForAddConstraint = 0;
        } else if (c > 0) {
            constraintOwner.m_commandQueue.addCommand(hkpAddCmd(constraintOwner.m_constraintForCommand, constraintOwner.m_callbackRequestForAddConstraint));
            constraintOwner.m_callbackRequestForAddConstraint = 0;
        } else {
            constraintOwner.m_commandQueue.addCommand(hkpRemoveCmd(constraintOwner.m_constraintForCommand));
        }
        constraintOwner.m_constraintAddRemoveCounter = 0;

        entry = nextEntry;
        nextEntry = nextNext;
        if (nextNext) {
            nextNext = nextNext + 1;
            if (nextNext >= end) {
                sectorIndex++;
                if (--sectorsLeft >= 0) {
                    hkpAgentNnSector* s = island->m_sectors[sectorIndex];
                    nextNext = &s->m_data[0];
                    end = SectorEnd(island, s, sectorIndex + 1);
                } else {
                    nextNext = 0;
                }
            }
        }
    } while (entry);

    if (job.m_header == 0) {
        tl.m_world->lockIslandForConstraintUpdate(island);
        hkpConstraintInfo& d = constraintOwner.m_constraintInfo;
        island->m_maxSizeOfSchema = hkMath_max2(island->m_maxSizeOfSchema, d.m_maxSizeOfSchema);
        const int results = d.m_numSolverResults;
        const int temps = d.m_numSolverElemTemps;
        island->m_numSolverResults += results;
        island->m_numSolverElemTemps += temps;
        island->m_sizeOfSchemas += d.m_sizeOfSchemas;
        hkpPhysicsCommandQueue& q = constraintOwner.m_commandQueue;
        if (q.m_size) {
            hkPhysicsCommandMachineProcess(tl.m_world, (hkpPhysicsCommand*)q.m_start.val(), q.m_size);
        }
        tl.m_world->unlockIslandForConstraintUpdate(island);
    } else {
        SectorOut* out = job.m_header->m_out[job.m_taskIndex];
        out->m_maxSizeOfSchema = constraintOwner.m_constraintInfo.m_maxSizeOfSchema;
        out->m_sizeOfSchemas = constraintOwner.m_constraintInfo.m_sizeOfSchemas;
        out->m_numSolverResults = constraintOwner.m_constraintInfo.m_numSolverResults;
        out->m_numSolverElemTemps = constraintOwner.m_constraintInfo.m_numSolverElemTemps;
        hkpPhysicsCommandQueue& q = constraintOwner.m_commandQueue;
        int size = q.m_size;
        if (size) {
            const unsigned int* src32 = (const unsigned int*)q.m_start.val();
            unsigned int* dst32 = (unsigned int*)out->m_commands.val();
            int n = size >> 4;
            if (n > 0) {
                do {
                    dst32[0] = src32[0]; dst32[1] = src32[1]; dst32[2] = src32[2]; dst32[3] = src32[3];
                    dst32 += 4; src32 += 4;
                } while (--n);
            }
            out->m_commandsSize = size;
        }
    }
    HK_TIMER(g_EtNarrowPhase)
    return jobQueue.finishJobAndGetNextJob(tl.m_8, &job, &nextJobOut, &tl, 0);
}

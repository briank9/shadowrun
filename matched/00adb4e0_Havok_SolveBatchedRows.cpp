// STATUS: 99.6% improved from 99.4%: entity loop increments e and entityIndex in the for header (slots now right); left: cEnd in eax instead of ecx and one late `sub edi,eax` (other = 1 - master)
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Sorts all constraints of an island into solver batches in which no body appears twice, so several threads can build and solve them at once.
// NOTE: two _ReadWriteBarrier() calls in the collection loop only fix instruction order (they emit no code).
// Writer side: 00adc150 calls this in the "StBuildJobs" path.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkThreadMemoryTls;  // 0x195b754
extern unsigned long g_tlsMonitorStream;   // 0x195b8f8
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
typedef unsigned short hkUint16;
typedef unsigned int hkUint32;
typedef unsigned char hkUint8;
typedef hkUint16 hkObjectIndex;

struct hkBool {
    char m_bool;
    __forceinline hkBool() {}
    __forceinline hkBool(bool b) { m_bool = (char)b; }
    __forceinline hkBool& operator=(bool e) { m_bool = (char)e; return *this; }
    __forceinline operator bool() const { return m_bool != 0; }
};

struct hkThreadMemory {
    struct FreeElem { FreeElem* m_next; };
    struct FreeList {
        FreeElem* m_head;
        int m_numElem;
        __forceinline void* get() {
            if (void* p = m_head) {
                m_numElem -= 1;
                m_head = m_head->m_next;
                return p;
            }
            return 0;
        }
    };
    struct Stack { char* m_current; char* m_prev; char* m_base; char* m_end; };
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void* onStackOverflow(int nbytes);     // 0x14
    virtual void onStackUnderflow(void* p);        // 0x18
    char pad04[0x1c];
    Stack m_stack;                 // 0x20
    char pad30[4];
    int m_maxNumElemsOnFreeList;   // 0x34
    FreeList m_free_list[17];      // 0x38
    void* onRowEmpty(int row);                                 // 0xa49b60
    void* allocateChunk(int nbytes, int cl);                   // 0xa49c70
    void deallocateChunk(void* p, int nbytes, int cl);         // 0xa49ce0
    static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
    __forceinline void* allocateRow(int row) {
        if (void* p = m_free_list[row].get()) return p;
        return onRowEmpty(row);
    }
    __forceinline void* allocateStack(int nbytesin) {
        int actualBytes = (nbytesin + 16) & (~((16) - 1));
        char* p = m_stack.m_current;
        char* end = p + actualBytes;
        if (end <= m_stack.m_end) {
            m_stack.m_current = end;
            return p;
        } else {
            return onStackOverflow(actualBytes);
        }
    }
    __forceinline void deallocateStack(void* p) {
        m_stack.m_current = static_cast<char*>(p);
        if (p == m_stack.m_base) onStackUnderflow(p);
    }
};
template <typename T> __forceinline T* hkAllocateStack(int n) {
    hkThreadMemory& mem = hkThreadMemory::getInstance();
    return static_cast<T*>(mem.allocateStack(n * sizeof(T)));
}
template <typename T> __forceinline void hkDeallocateStack(T* p) {
    hkThreadMemory::getInstance().deallocateStack(static_cast<void*>(p));
}
template <typename T> __forceinline T* hkAllocateChunk(int n, int cl) {
    return static_cast<T*>(hkThreadMemory::getInstance().allocateChunk(n * sizeof(T), cl));
}
template <typename T> __forceinline void hkDeallocateChunk(T* p, int n, int cl) {
    hkThreadMemory& mem = hkThreadMemory::getInstance();
    mem.deallocateChunk(p, n * sizeof(T), cl);
}

template <typename T> struct hkArray {
    T* m_data; int m_size; int m_capacityAndFlags;
    __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
    __forceinline ~hkArray() {
        if ((m_capacityAndFlags & 0x80000000) == 0)
            hkDeallocateChunk<T>(m_data, m_capacityAndFlags & 0x3fffffff, 0x15);
    }
    __forceinline T& operator[](int i) { return m_data[i]; }
    __forceinline T* begin() { return m_data; }
    __forceinline int getSize() const { return m_size; }
    __forceinline void pushBackUnchecked(const T& e) { m_data[m_size] = e; m_size++; }
    __forceinline void setSizeUnchecked(int n) { m_size = n; }
};
template <typename T> struct hkLocalArray : public hkArray<T> {
    T* m_localMemory;
    __forceinline hkLocalArray(int capacity) {
        this->m_data = hkAllocateStack<T>(capacity);
        this->m_capacityAndFlags = capacity | 0x80000000;
        m_localMemory = this->m_data;
    }
    __forceinline ~hkLocalArray() { hkDeallocateStack<T>(m_localMemory); }
};
template <typename T> struct hkLocalBuffer {
    T* m_data;
    __forceinline hkLocalBuffer(int n) { m_data = hkAllocateStack<T>(n); }
    __forceinline ~hkLocalBuffer() { hkDeallocateStack(m_data); }
    __forceinline T& operator[](int i) { return m_data[i]; }
    __forceinline T* begin() { return m_data; }
};

template <typename T> struct hkSmallArray { T* m_data; unsigned short m_size; unsigned short m_cap; __forceinline T* begin() { return m_data; } __forceinline T* end() { return m_data + m_size; } };
struct hkPointerMapBase {
    unsigned* m_elem;
    int m_numElems;
    int m_hashMod;
    hkPointerMapBase(void* ptr, int sizeInBytes);            // 0xa4c910
    ~hkPointerMapBase();                                      // 0xa4d8b0
    void insert(unsigned key, unsigned val);                  // 0xa4cc80
    unsigned getWithDefault(unsigned key, unsigned def) const; // 0xa4cd40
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

struct hkTransform { float m_col[4][4]; };
struct hkpEntity;
struct hkConstraintInternal {
    void* m_constraint;             // 0x00
    hkpEntity* m_entities[2];       // 0x04
    void* m_atoms;                  // 0x0c
    hkUint16 m_atomsSize;           // 0x10
    hkUint8 m_callbackRequest;      // 0x12
    hkUint8 m_priority;             // 0x13
    hkUint16 m_sizeOfJacobians;     // 0x14
    hkUint16 m_sizeOfSchemas;       // 0x16
    hkUint16 m_numSolverResults;    // 0x18
    hkUint8 m_whoIsMaster;          // 0x1a
    hkUint8 m_multiThreadable;      // 0x1b
    void* m_runtime;                // 0x1c
    hkUint16 m_runtimeSize;         // 0x20
    char pad22[0x30 - 0x22];
    __forceinline hkpEntity* getOther() const { return m_entities[1 - m_whoIsMaster]; }
    __forceinline hkpEntity* getEntity(int i) const { return m_entities[i]; }
};
struct hkpEntity {
    __forceinline void setSolverData(hkUint32 s) { if (s != m_solverData) m_solverData = s; }
    char pad00[0x64];
    hkUint32 m_solverData;                      // 0x64
    char pad68[4];
    hkConstraintInternal* m_constraintsMaster;  // 0x6c
    hkUint16 m_numConstraintsMaster;            // 0x70
    char pad72[0xb0 - 0x72];
    hkTransform m_transform;                    // 0xb0
};
struct hkpSimulationIsland {
    char pad00[0x10];
    int m_numSolverResults;     // 0x10
    char pad14[8];
    int m_numConstraints;       // 0x1c
    char pad20[0x4c - 0x20];
    hkpEntity** m_entities;     // 0x4c
    int m_numEntities;          // 0x50
};

// Same object as "Header" in 00adc150.
struct BuildHeader {
    char pad00[0x20];
    char* m_accumulators;       // 0x20
    char* m_accumulatorsEnd;    // 0x24
    int m_numIntegrateJobs;     // 0x28
    int m_numIntegrateJobsLeft; // 0x2c
    char* m_jacobians;          // 0x30
    float* m_solverResults;     // 0x34
    char pad38[0x48 - 0x38];
    hkUint16 m_numEntities;     // 0x48
    char pad4a[2];
    hkBool m_solveInSingleThread;  // 0x4c
    hkBool m_buildInSingleThread;  // 0x4d
};
struct BuildTask {
    struct AtomInfo {
        void* m_atoms;
        void* m_instance;
        void* m_runtime;
        const hkTransform* m_transformA;
        const hkTransform* m_transformB;
        hkUint16 m_atomsSize;
        hkUint16 m_runtimeSize;
        hkObjectIndex m_accumulatorIndexA;
        hkObjectIndex m_accumulatorIndexB;
    };
    BuildTask* m_next;
    BuildHeader* m_header;
    char* m_accumulators;
    char* m_jacobians;
    char* m_jacobiansEnd;
    int m_numAtomInfos;
    AtomInfo m_atomInfos[144];
    __forceinline BuildTask() { m_numAtomInfos = 0; m_jacobiansEnd = 0; m_next = 0; }
    static __forceinline void* operator new(unsigned) { return hkThreadMemory::getInstance().allocateRow(15); }
    static __forceinline void operator delete(void*) {}
};
struct SolveTask {
    SolveTask* m_next;
    BuildHeader* m_header;
    char* m_accumulators;
    char* m_jacobians;
    float* m_solverResults;
    int m_sizeOfJacobians;
    int m_sizeOfSolverResults;
    hkBool m_isLastInBatch;
    hkUint16 m_numTasksInNextBatch;
    SolveTask* m_firstTaskInNextBatch;
    __forceinline SolveTask() { m_next = 0; m_isLastInBatch = false; m_numTasksInNextBatch = 0; m_firstTaskInNextBatch = 0; }
    static __forceinline void* operator new(unsigned) { return hkThreadMemory::getInstance().allocateRow(4); }
    static __forceinline void operator delete(void*) {}
};
struct BuildTaskList {
    BuildTask* m_first;
    int m_numTasks;
    hkConstraintInternal** m_callbackConstraints;
    int m_numCallbackConstraints;
};
struct PtrArr { hkConstraintInternal** m_data; int m_size; };
struct SolveTaskList {
    SolveTask* m_first;
    hkUint16 m_numTasksInFirstBatch;
};
struct __declspec(align(8)) ConstraintAndIndices {
    hkConstraintInternal* m_constraint;
    hkObjectIndex m_index[2];
    __forceinline void set(hkConstraintInternal* c, int i, hkObjectIndex v) { m_constraint = c; m_index[i] = v; }
};
enum { MAX_CONSTRAINTS_PER_TASK = 144 };

__forceinline void linkBatches(SolveTask* first, SolveTask* end, const hkUint16* numTasks) {
    SolveTask* t = first;
    hkUint16 num = *numTasks;
    for (; t && t != end; t = t->m_next) {
        t->m_numTasksInNextBatch = num;
        t->m_firstTaskInNextBatch = end;
    }
}

__forceinline void flushTask(hkLocalArray<ConstraintAndIndices>& batch, BuildHeader* header, hkBool multiThreaded, int batchIndex,
    char*& jacobians, float*& solverResults, BuildTask*& prevTask, SolveTask*& prevSolveTask, SolveTask*& prevBatchFirst, SolveTask*& batchFirst,
    int& lastBatchIndex, hkUint16*& numTasksInBatch, BuildTaskList& buildTasks, SolveTaskList& solveTasks)
{
        int numInfos = batch.getSize();
        char* jacobiansStart = jacobians;
        float* solverResultsStart = solverResults;
        BuildTask* task = new BuildTask;
        if (!prevTask) { buildTasks.m_first = task; buildTasks.m_numTasks = 0; }
        else { prevTask->m_next = task; prevTask->m_jacobiansEnd = jacobians; }
        buildTasks.m_numTasks++;
        task->m_header = header;
        task->m_numAtomInfos = numInfos;
        task->m_accumulators = header->m_accumulators;
        task->m_jacobians = jacobians;
        for (int k = 0; k < numInfos; k++) {
            const ConstraintAndIndices& ci = batch[k];
            const hkConstraintInternal* c = ci.m_constraint;
            BuildTask::AtomInfo& info = task->m_atomInfos[k];
            info.m_atoms = c->m_atoms;
            info.m_atomsSize = c->m_atomsSize;
            info.m_instance = c->m_constraint;
            info.m_runtime = c->m_runtime;
            info.m_runtimeSize = c->m_runtimeSize;
            hkObjectIndex a = ci.m_index[0]; hkObjectIndex b = ci.m_index[1];
            info.m_accumulatorIndexA = hkObjectIndex(a + 1);
            info.m_accumulatorIndexB = hkObjectIndex(b + 1);
            info.m_transformA = &c->m_entities[0]->m_transform;
            info.m_transformB = &c->m_entities[1]->m_transform;
            jacobians += c->m_sizeOfJacobians;
            solverResults += c->m_numSolverResults;
        }
        batch.setSizeUnchecked(0);
        jacobians += 16;
        task->m_jacobiansEnd = jacobians;
        solverResults = (float*)((unsigned(solverResults) + 15) & ~15);
        prevTask = task;
        if (multiThreaded) {
            SolveTask* st = new SolveTask;
            if (prevSolveTask) prevSolveTask->m_next = st;
            if (batchIndex != lastBatchIndex) {
                if (batchIndex == 0) solveTasks.m_first = st;
                lastBatchIndex = batchIndex;
                if (prevSolveTask) {
                    linkBatches(prevBatchFirst, batchFirst, numTasksInBatch);
                    prevSolveTask->m_isLastInBatch = true;
                    numTasksInBatch = &prevSolveTask->m_numTasksInNextBatch;
                }
                prevBatchFirst = batchFirst;
                batchFirst = st;
            }
            (*numTasksInBatch)++;
            st->m_header = header;
            st->m_accumulators = header->m_accumulators;
            st->m_jacobians = jacobiansStart;
            st->m_solverResults = solverResultsStart;
            st->m_sizeOfJacobians = int(jacobians - jacobiansStart);
            st->m_sizeOfSolverResults = int((char*)solverResults - (char*)solverResultsStart);
            prevSolveTask = st;
        }
    }

// FUNCTION: 00adb4e0
void Havok_SolveBatchedRows(hkpSimulationIsland* island, hkBool singlePass, BuildHeader* header, BuildTaskList& buildTasks, SolveTaskList& solveTasks)
{
    PtrArr& cb = *(PtrArr*)&buildTasks.m_callbackConstraints;
    hkUint16& numFirst = solveTasks.m_numTasksInFirstBatch;
    int numEntities = island->m_numEntities;
    hkpEntity** entities = island->m_entities;
    hkpEntity** entitiesEnd = entities + numEntities;

    hkLocalArray<ConstraintAndIndices> normalConstraints(island->m_numConstraints);
    hkLocalArray<ConstraintAndIndices> highPriorityConstraints(island->m_numConstraints);
    hkLocalArray<ConstraintAndIndices> callbackConstraints(island->m_numConstraints);

    int allMultiThreadable = 1;
    {
        int hashSize = 64;
        while (hashSize < numEntities) hashSize *= 2;
        int bufferSize = hashSize * 4;
        hkLocalBuffer<unsigned> buffer(bufferSize);
        hkPointerMapBase indexMap(buffer.begin(), bufferSize * sizeof(unsigned));
        for (int i = 0; i < numEntities; i++) indexMap.insert((unsigned)entities[i], i);

        hkUint32 solverData = 0x80;
        hkpEntity** e = entities;
        hkObjectIndex entityIndex = 0;
        for (; e < entitiesEnd; e++, entityIndex++) {
            hkpEntity* entity = e[0];
            if (solverData != entity->m_solverData) entity->m_solverData = solverData;
            hkConstraintInternal* c = entity->m_constraintsMaster;
            solverData += 0x80;
            _ReadWriteBarrier();
            hkConstraintInternal* cEnd = c + entity->m_numConstraintsMaster;
            for (; c < cEnd; c++) {
                ConstraintAndIndices ci;
                int master = c->m_whoIsMaster;
                int other = 1 - master;
                ci.m_constraint = c;
                ci.m_index[master] = entityIndex;
                _ReadWriteBarrier();
                ci.m_index[other] = hkObjectIndex(indexMap.getWithDefault((unsigned)(c->m_entities[other]), 0xffff));
                allMultiThreadable &= int(c->m_multiThreadable != 0);
                if (c->m_callbackRequest & 3) callbackConstraints.pushBackUnchecked(ci);
                if (c->m_priority < 3) normalConstraints.pushBackUnchecked(ci);
                else highPriorityConstraints.pushBackUnchecked(ci);
            }
        }
    }

    HK_MONITOR_ADD_VALUE("MiNumEntities", float(numEntities));
    HK_MONITOR_ADD_VALUE("MiNumConstraints", float(island->m_numConstraints));
    HK_MONITOR_ADD_VALUE("MiNumJacobians", float(island->m_numSolverResults));

    hkBool single = !allMultiThreadable;
    header->m_buildInSingleThread = single;
    header->m_solveInSingleThread = bool(single);
    hkBool multiThreaded = !header->m_solveInSingleThread;
    char* jacobians = header->m_jacobians;
    float* solverResults = header->m_solverResults;
    BuildTask* prevTask = 0;
    int batchIndex = -1;
    int lastBatchIndex = -1;
    hkUint16* numTasksInBatch = &numFirst;
    *numTasksInBatch = 0;
    SolveTask* prevSolveTask = 0;
    SolveTask* prevBatchFirst = 0;
    SolveTask* batchFirst = 0;
    {
        hkLocalArray<ConstraintAndIndices> batch(MAX_CONSTRAINTS_PER_TASK);
        hkLocalBuffer<int> usedInTask(numEntities);

        for (int pass = 0; pass < 2; pass++) {
            hkLocalArray<ConstraintAndIndices>* constraints;
            if (pass != 0) constraints = &highPriorityConstraints;
            else { constraints = &normalConstraints; prevTask = 0; }

            while (constraints->getSize()) {
                ConstraintAndIndices* begin = constraints->begin();
                for (int i = 0; i < numEntities; i++) usedInTask[i] = 0;
                batchIndex++;
                int taskId = 1;
                ConstraintAndIndices* src = begin;
                ConstraintAndIndices* end = begin + constraints->getSize();
                ConstraintAndIndices* dst = constraints->begin();
                for (; src < end; src++) {
                    int fixedUsed = 0;
                    int& usedA = src->m_index[0] == 0xffff ? fixedUsed : usedInTask[src->m_index[0]];
                    int& usedB = src->m_index[1] == 0xffff ? fixedUsed : usedInTask[src->m_index[1]];
                    if (batch.getSize() == MAX_CONSTRAINTS_PER_TASK) {
                        flushTask(batch, header, multiThreaded, batchIndex, jacobians, solverResults, prevTask, prevSolveTask, prevBatchFirst, batchFirst, lastBatchIndex, numTasksInBatch, buildTasks, solveTasks);
                        taskId += int(multiThreaded);
                    }
                    if (singlePass && taskId > 1) {
                        for (; src < end; src++) *dst++ = *src;
                        break;
                    }
                    if ((usedA && usedA != taskId) || (usedB && usedB != taskId)) {
                        *dst++ = *src;
                    } else {
                        batch.pushBackUnchecked(*src);
                        usedA = taskId;
                        usedB = taskId;
                    }
                }
                if (batch.getSize()) flushTask(batch, header, multiThreaded, batchIndex, jacobians, solverResults, prevTask, prevSolveTask, prevBatchFirst, batchFirst, lastBatchIndex, numTasksInBatch, buildTasks, solveTasks);
                constraints->setSizeUnchecked(int(dst - begin));
            }
        }

        if (multiThreaded) {
            linkBatches(prevBatchFirst, batchFirst, numTasksInBatch);
            prevSolveTask->m_isLastInBatch = true;
            hkUint32 numAccumulators = header->m_numEntities + 1;
            header->m_accumulatorsEnd = header->m_accumulators + numAccumulators * 0x80;
            int numJobs = 1 + (numAccumulators - 1) / 64;
            header->m_numIntegrateJobs = numJobs;
            header->m_numIntegrateJobsLeft = numJobs;
        }

        int numCallbacks = callbackConstraints.getSize();
        cb.m_size = 0;
        cb.m_data = 0;
        if (numCallbacks) {
            hkConstraintInternal** list = hkAllocateChunk<hkConstraintInternal*>(numCallbacks, 3);
            cb.m_size = numCallbacks;
            cb.m_data = list;
            for (int i = 0; i < numCallbacks; i++) list[i] = callbackConstraints[i].m_constraint;
        }
    }
}

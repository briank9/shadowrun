// STATUS: MATCH
// DOES: [Physics] Worker job for the broad collision pass: splits a group of objects when they no longer touch, updates their positions in the broad phase, then queues the next job for the group.
// NOTE: the Havok timer (hkMonitorStream) is inline asm in the original too; no other asm.
// FLAGS: /O2 /Gy /GS- /EHs-c-
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) long __stdcall InterlockedExchangeAdd(long volatile* addend, long value);
extern unsigned long g_hkThreadMemoryTls;  // 0x195b754
extern unsigned long g_tlsMonitorStream;   // 0x195b8f8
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
    static __forceinline hkMonitorStream& getInstance() { return *(hkMonitorStream*)TlsGetValue(g_tlsMonitorStream); }
    __forceinline char* getEnd() { return m_end; }
    __forceinline hkBool memoryAvailable() { return m_end < m_capacityMinus16; }
    __forceinline void setEnd(char* ptr) { m_end = ptr; }
};
#define HK_TIMER_BEGIN_LIST(NAME1, NAME2) { hkMonitorStream& mStream = hkMonitorStream::getInstance(); if (mStream.memoryAvailable()) { TimerListCommand* h = reinterpret_cast<TimerListCommand*>(mStream.getEnd()); h->m_commandAndMonitor = NAME1; h->m_nameOfFirstSplit = NAME2; h->setTime(); mStream.setEnd((char*)(h + 1)); } }
#define HK_TIMER(NAME) { hkMonitorStream& mStream = hkMonitorStream::getInstance(); if (mStream.memoryAvailable()) { TimerCommand* h = reinterpret_cast<TimerCommand*>(mStream.getEnd()); h->m_commandAndMonitor = NAME; h->setTime(); mStream.setEnd((char*)(h + 1)); } }
extern const char g_timerBegin[];   // 0xfe9f10
extern const char g_timerEnd[];     // 0xf2f250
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


struct hkMemory { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void deallocateChunk(void* p, int size, int cls); };
extern hkMemory* g_hkMemory;   // 0x195b8e4
struct FreeNode { FreeNode* m_next; };
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
__forceinline FreeNode* popNode(FreeNode*& head) {
    FreeNode* n = head;
    if ((int)n > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();   // FILLER: use count, fixes the reload order after the two free-list loops
    head = n->m_next;
    return n;
}
struct SharedInfo {
    int pad_0[2];
    int m_mode;             // +0x08
    long m_refCount;        // +0x0c
    void* m_buffer;         // +0x10
    int pad_14;             // +0x14
    int m_bufferSize;       // +0x18
    char pad_1c[0x40];
    FreeNode* m_list5c;     // +0x5c
    char pad_60[0xc];
    FreeNode* m_list6c;     // +0x6c
    void* destroy(int flags);   // 00ada2b0
    __forceinline void freeAll() {
        while (m_list5c) { FreeNode* n = popNode(m_list5c); hkThreadMemory::getInstance().deallocateRow(n, 0xf); }
        while (m_list6c) { FreeNode* n = popNode(m_list6c); hkThreadMemory::getInstance().deallocateRow(n, 4); }
        if (m_buffer) { hkMemory& mem = *g_hkMemory; mem.deallocateChunk(m_buffer, m_bufferSize, 0x2a); m_buffer = 0; }
    }
};
struct Island {
    char pad_0[0x27];
    unsigned char m_flags27;
    unsigned char m_flags28;
    char pad_29[0x23];
    void* m_data;           // +0x4c
    int m_size;             // +0x50
    char pad_54[8];
    int m_5c, m_60, m_64;
};
struct StepInfo { int m[4]; };
struct World { char pad_0[0xcd]; char m_cd; char pad_ce[0x190 - 0xce]; StepInfo m_step; };
struct Broadphase { void update(void* data, int size, World* world, void* lock); };  // 00b1b430
struct Context { World* m_world; Broadphase* m_broadphase; void* m_8; };
struct Job {
    unsigned short m_type;
    Island* m_island;       // +4
    SharedInfo* m_shared;   // +8
    int pad_c;
    int m_10, m_14, m_18, m_1c, m_20, m_24;
    void* m_28;
    int pad_2c;
    StepInfo m_30;
};
struct Queue {
    int finishAdd(int a, int b, void* c, Job* job, int e);              // 00bda0e0
    int finishNext(void* a, Job* job, Job* out, Context* ctx, int e);   // 00bd9cb0
};
void splitIsland(World* world, Island* island);   // 00acda50
void* allocBlocks(int n);                          // 00add190
__forceinline void init(Job& j, const StepInfo& s, int e, int n, int p) {
    j.m_type = 13; j.m_10 = 0; j.m_14 = 0; j.m_1c = p; j.m_18 = n; j.m_30 = s; j.m_28 = 0; j.m_20 = e;
    if (n > 16) { const int blocks = (n - 1) / 16 + 1; j.m_28 = allocBlocks(blocks); j.m_24 = blocks; }
}
// FUNCTION: 00ada320
int broadPhaseJob(Context& ctx, Queue& queue, Job& job)
{
    Island* island = job.m_island;
    HK_TIMER(g_timerBegin)
    if (job.m_shared->m_mode && ctx.m_world->m_cd && (island->m_flags28 & 0xc) && !(island->m_flags27 & 0xc)) splitIsland(ctx.m_world, island);
    ctx.m_broadphase->update(island->m_data, island->m_size, ctx.m_world, job.m_shared ? &job.m_shared->pad_14 : 0);
    SharedInfo* shared = job.m_shared;
    if (InterlockedExchangeAdd(&shared->m_refCount, -1) == 1) { shared->freeAll(); shared->destroy(1); }
    if (island->m_64 > 0) {
        init(job, ctx.m_world->m_step, island->m_5c, island->m_64, island->m_60);
        HK_TIMER(g_timerEnd)
        return queue.finishAdd(0, 1, ctx.m_8, &job, 0);
    }
    HK_TIMER(g_timerEnd)
    return queue.finishNext(ctx.m_8, &job, &job, &ctx, 0);
}

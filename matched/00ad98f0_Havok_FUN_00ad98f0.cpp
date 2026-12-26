// STATUS: MATCH (timer string literal texts are guesses; addresses are masked)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Physics] Work for a thread of the simulation: runs the agents of one block of contact pairs and hands their changes on.
// NAME: hkMt_AgentSectorJob
#include <intrin.h>
typedef unsigned int hkUint32;
typedef short hkInt16;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_monitorTls;

struct hkMonitorStream {
    char* m_start;
    char* m_end;
    char* m_capacity;
    char* m_capacityMinus16;
    static __forceinline hkMonitorStream& getInstance() { return *(hkMonitorStream*)TlsGetValue(g_monitorTls); }
    __forceinline bool memoryAvailable() { return m_end < m_capacityMinus16; }
    __forceinline char* getEnd() { return m_end; }
    __forceinline void setEnd(char* p) { m_end = p; }
    struct Command { const char* m_commandAndMonitor; };
    struct AddValueCommand : Command { float m_value; };
    struct TimerCommand : Command {
        hkUint32 m_time0;
        hkUint32 m_time1;
        __forceinline void setTime() { _ReadWriteBarrier(); volatile hkUint32 t = (hkUint32)__rdtsc(); m_time0 = t; }
    };
    struct TimerBeginListCommand : TimerCommand { const char* m_nameOfFirstSplit; };
};

#define HK_TIMER_BEGIN_LIST(NAME, SUB) { hkMonitorStream& mStream = hkMonitorStream::getInstance(); \
    if (mStream.memoryAvailable()) { hkMonitorStream::TimerBeginListCommand* h = (hkMonitorStream::TimerBeginListCommand*)mStream.getEnd(); \
    h->m_commandAndMonitor = "Lt" NAME; h->m_nameOfFirstSplit = "St" SUB; h->setTime(); mStream.setEnd((char*)(h + 1)); } }
#define HK_TIMER_END_LIST() { hkMonitorStream& mStream = hkMonitorStream::getInstance(); \
    if (mStream.memoryAvailable()) { hkMonitorStream::TimerCommand* h = (hkMonitorStream::TimerCommand*)mStream.getEnd(); \
    h->m_commandAndMonitor = "lt"; h->setTime(); mStream.setEnd((char*)(h + 1)); } }
#define HK_MONITOR_ADD_VALUE(NAME, VALUE) { hkMonitorStream& mStream = hkMonitorStream::getInstance(); \
    if (mStream.memoryAvailable()) { hkMonitorStream::AddValueCommand* h = (hkMonitorStream::AddValueCommand*)mStream.getEnd(); \
    h->m_commandAndMonitor = "Mi" NAME; h->m_value = VALUE; mStream.setEnd((char*)(h + 1)); } }

struct Stats {
    int m_0;
    int m_4;
    int m_max;    // +8
    int m_sumA;   // +c
    int m_sumB;   // +10
    int m_sumC;   // +14
};
struct Item {
    int m_max;
    int m_a;
    int m_b;
    int m_c;
    struct RelPtr { unsigned int m_relativeAddress; __forceinline void* val() const { return (void*)((char*)this + m_relativeAddress); } } m_start; // +10
    hkUint32 m_dataSize; // +14
};
struct ItemList {
    int m_numItems;
    int m_4;
    Item* m_items[1];
    __forceinline Item* getItem(hkInt16 i) { return m_items[i]; }
    void finish();
};
struct World {
    void lock(Stats* s);
    void unlock(Stats* s);
};
struct Job {
    World* m_world;
    int m_4;
    void* m_8;
};
struct Island {
    int m_0;
    Stats* m_stats;
    int m_8;
    int m_c;
    ItemList* m_list;
};
struct Target {
    void process(void* a, Island* b, Island* c, Job* d, int e);
};
void processData(World* w, void* data, hkUint32 size);
namespace hkMath { template <class T> __forceinline T max2(T a, T b) { return a > b ? a : b; } }

// FUNCTION: 00ad98f0
void Havok_FUN_00ad98f0(Job* job, Target* target, Island* island)
{
    HK_TIMER_BEGIN_LIST("NarrowPhase", "PostCollide");
    Stats* stats = island->m_stats;
    job->m_world->lock(stats);
    int n = island->m_list->m_numItems;
    for (int i = 0; i < n; i++) {
        Item* it = island->m_list->getItem(hkInt16(i));
        stats->m_max = hkMath::max2(stats->m_max, it->m_max);
        stats->m_sumA += it->m_a;
        stats->m_sumB += it->m_b;
        stats->m_sumC += it->m_c;
        if (it->m_dataSize) {
            int numCommands = it->m_dataSize >> 4;
            HK_MONITOR_ADD_VALUE("numCmds", float(numCommands));
            processData(job->m_world, it->m_start.val(), it->m_dataSize);
        }
    }
    island->m_list->finish();
    job->m_world->unlock(stats);
    HK_TIMER_END_LIST();
    target->process(job->m_8, island, island, job, 0);
}

// STATUS: MATCH
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-
// DOES: [Physics] Clears up after a step and, when the memory in use is over the limit of the world, asks the memory watch dog to free some.
// NOTE: the Havok timer (hkMonitorStream) is inline asm in the original too; no other asm.
// FUNCTION: 00aa4fa0
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;
extern const char g_timerBegin[];
extern const char g_timerEnd[];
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
struct hkpWorld;
struct ObjA { void fn(); };
struct hkpMemoryWatchDog { virtual void vf00(); virtual void vf04(); virtual void freeHeapMemoryTillLimit(hkpWorld* world); int m_refCount; int m_memoryLimit; };
struct hkMemory { char pad[0x14]; int m_a; char pad2[0x10]; int m_b; __forceinline int getUsed() { return m_b + m_a; } };
extern hkMemory* g_hkMemory;
struct hkpWorld { char pad0[8]; ObjA* m_simulation; char padc[0x44]; hkpMemoryWatchDog* m_watchDog; void run(); };
void hkpWorld::run() {
    m_simulation->fn();
    hkpMemoryWatchDog* watchDog = m_watchDog;
    if (watchDog) {
        if (g_hkMemory->getUsed() > watchDog->m_memoryLimit) {
            HK_TIMER(g_timerBegin)
            watchDog->freeHeapMemoryTillLimit(this);
            HK_TIMER(g_timerEnd)
        }
    }
}

// STATUS: MATCH
// NAME: NetworkCounterTable_AddRef
// DOES: [Network] Counts the users of the table of network counters and creates the table for the first one.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
extern void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);
extern void* g_statsHeap;
struct NetCounters {
    int fields[7];
    NetCounters() throw();
};
extern NetCounters* g_counters;
extern int g_references;

// FUNCTION: 004f5d20
void AcquireNetCounters()
{
    if (!g_references) {
        void* p = Mem_AllocWithTlsHeap(sizeof(NetCounters), g_statsHeap);
        if (!p)
            throw std::bad_alloc();
        g_counters = new (p) NetCounters;
    }
    ++g_references;
}

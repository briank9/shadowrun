// STATUS: MATCH
// DOES: [Debug] Goes through the list of threads once per frame; what it reads is no longer used.
// NAME: Threads_VisitAll
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
struct Entry { char pad[0x14]; Entry* volatile state; };
struct Manager { void update(); };
extern double g_a, g_b;
extern void* g_lock;
extern int g_count;
extern Entry* g_entries[];
extern Manager* g_manager;

// FUNCTION: 00404ec0
void Sync_CriticalSectionSpinLoop()
{
    if (g_a == 0.0 || g_b == 0.0)
        return;
    void* lock = g_lock;
    EnterCriticalSection(g_lock);
    for (int i = 0; i < g_count; ++i)
    {
        Entry* entry = g_entries[i];
        entry = entry->state;
    }
    LeaveCriticalSection(lock);
    if (g_manager)
        g_manager->update();
}

// STATUS: MATCH
// DOES: [App] Checks whether the present thread is the main thread or one of its helpers.
// NAME: Thread_IsMainOrHelper
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

struct ThreadEnt {
    char pad[0x10];
    unsigned long tid;
};

struct ThreadMgr {
    char pad0[0x20];
    ThreadEnt** list;
    int count;
    char pad1[0x10];
    ThreadEnt* main;
    bool IsCurrentThread();
};

// FUNCTION: 004e4e10
bool ThreadMgr::IsCurrentThread()
{
    unsigned long id = GetCurrentThreadId();
    if (main->tid == id)
        return true;
    int i = 0;
    if (count > 0) {
        ThreadEnt** p = list;
        do {
            if ((*p)->tid == id)
                return true;
            i = i + 1;
            p = p + 1;
        } while (i < count);
    }
    return false;
}

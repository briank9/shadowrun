// STATUS: MATCH
// DOES: [Network] Starts an upload manager: creates its lock, two events and its thread.
typedef unsigned long (__stdcall *ThreadProc)(void*);
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void*);
extern "C" __declspec(dllimport) void* __stdcall CreateEventA(void*, int, int, const char*);
extern "C" __declspec(dllimport) void* __stdcall CreateThread(
    void*, unsigned, ThreadProc, void*, unsigned long, unsigned long*);
extern "C" __declspec(dllimport) unsigned long __stdcall ResumeThread(void*);

struct LspUploadManager {
    char pad[0x80];
    char lock[0x18];
    void* thread;
    void* ready;
    void* event;
    char padA4[10];
    bool active;
    bool initialize();
    static unsigned long __stdcall worker(void*);
    bool vf01(int);
};

// FUNCTION: 00987c70
bool LspUploadManager::vf01(int)
{
    if (!initialize())
        return false;
    InitializeCriticalSection(lock);
    active = true;
    ready = CreateEventA(0, 1, 1, 0);
    event = CreateEventA(0, 1, 0, 0);
    thread = CreateThread(0, 0, worker, this, 4, 0);
    ResumeThread(thread);
    return true;
}

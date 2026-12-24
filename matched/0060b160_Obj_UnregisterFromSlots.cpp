// STATUS: MATCH
// DOES: [Physics] Frees what a thread needed for the use of the physics engine.
// NAME: Havok_ShutdownThread
struct CriticalSection { char data[24]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tls;
struct Memory { void Release(void*); };
void CleanupThread();
struct Obj {
    virtual void vf00();
    virtual void vf01();
    virtual void Reset(int, int);
    virtual void vf03();
    virtual void Release(int);
};
extern CriticalSection g_lock;
extern Obj* g_slots[10];

// FUNCTION: 0060b160
void UnregisterFromSlots(Obj* obj, void* data) {
    obj->Reset(0, 0);
    Memory* memory = static_cast<Memory*>(TlsGetValue(g_tls));
    memory->Release(data);
    CleanupThread();
    EnterCriticalSection(&g_lock);
    for (int i = 0; i < 10; ++i) {
        if (g_slots[i] == obj) {
            g_slots[i] = 0;
            break;
        }
    }
    LeaveCriticalSection(&g_lock);
    obj->Release(1);
}

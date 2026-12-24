// STATUS: MATCH
// DOES: [App] Moves the game world, with its physics, on to the present time.
// NAME: Adept::Application::RunWorld
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(volatile long*, long, long);
struct Clock { char pad[0x40]; double time; };
extern Clock* g_clock;
struct Listener;
struct VTable {
    void* pad[85];
    void (__thiscall *Notify)(Listener*, float);
};
struct Listener { VTable* vtbl; };
extern Listener* g_listener;
struct Obj {
    char pad[0xdc];
    volatile long flags;
    void Flags_NotifyWithBit10();
};

// FUNCTION: 004cacc0
void Obj::Flags_NotifyWithBit10()
{
    long prev;
    do {
        prev = flags;
    } while (InterlockedCompareExchange(&flags, prev | 0x10, prev) != prev);
    Listener* p = g_listener;
    if (p)
        p->vtbl->Notify(p, (float)g_clock->time);
    do {
        prev = flags;
    } while (InterlockedCompareExchange(&flags, prev & ~0x10, prev) != prev);
}

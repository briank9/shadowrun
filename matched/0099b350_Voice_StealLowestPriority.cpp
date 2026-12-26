// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Finds the least important playing instance of a game object, or of all, that is not above a given priority and stops it; returns whether one was found.
// NAME: Wwise::Renderer_StopLeastImportant
// FUNCTION: 0099b350

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

struct CAkLock {
    char pad[0x18];
    __forceinline void Lock() { EnterCriticalSection(this); }
    __forceinline void Unlock() { LeaveCriticalSection(this); }
};

struct Voice {
    char pad00[0xc];
    Voice* pNext;
    char pad10[0x70];
    void* pGameObj;
    char pad84[0x29];
    unsigned char flagsAD;
    char padAE[2];
    signed char prioB0;

    bool Check(int a3);
    void Stop();
};

struct GlobalQueue {
    Voice* m_pFirst;
    Voice* m_pLast;
    unsigned int m_ulCount;
    CAkLock m_lock;
};

extern GlobalQueue g_queue;

bool __cdecl StealLowestPriority(signed char maxPrio, void* pGameObj, int a3) {
    g_queue.m_lock.Lock();
    Voice* pVictim = 0;
    signed char lowest = maxPrio + 1;
    for (Voice* p = g_queue.m_pFirst; p != 0; p = p->pNext) {
        if (!pGameObj || p->pGameObj == pGameObj) {
            signed char prio = p->prioB0;
            if (prio < lowest && p->Check(a3) && !(p->flagsAD & 8)) {
                lowest = prio;
                pVictim = p;
            }
        }
    }
    if (pVictim) {
        pVictim->Stop();
    }
    g_queue.m_lock.Unlock();
    return pVictim != 0;
}

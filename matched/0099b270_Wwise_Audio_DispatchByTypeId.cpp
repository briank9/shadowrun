// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stops, pauses or resumes all playing instances of a sound, for one game object or for all.
// NAME: Wwise::Renderer_StopPauseResume

struct CRITICAL_SECTION {
    void* DebugInfo;
    long LockCount;
    long RecursionCount;
    void* OwningThread;
    void* LockSemaphore;
    unsigned long SpinCount;
};

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION*);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION*);
}

struct Player {
    char pad0[0xc];
    Player* m_pNext;
    char pad10[0x50];
    unsigned long m_60;
    char pad64[0x1c];
    unsigned long m_80;

    void TryStartSequence(unsigned long p4);
    void StartVoiceSynchronized(unsigned long p4);
    void StopVoiceSynchronized(unsigned long p4, unsigned long p5);
};

extern Player* g_pFirstPlayer;
extern CRITICAL_SECTION g_csPlayers;

// FUNCTION: 0099b270
int __cdecl Audio_DispatchByTypeId(int typeId, unsigned long id60, unsigned long id80, unsigned long p4, unsigned long p5) {
    EnterCriticalSection(&g_csPlayers);
    for (Player* p = g_pFirstPlayer; p != 0; p = p->m_pNext) {
        if (p->m_60 == id60 && (id80 == 0 || p->m_80 == id80)) {
            switch (typeId) {
            case 3:
                p->TryStartSequence(p4);
                break;
            case 4:
                p->StartVoiceSynchronized(p4);
                break;
            case 5:
                p->StopVoiceSynchronized(p4, *(volatile unsigned long*)&p5);
                break;
            }
        }
    }
    LeaveCriticalSection(&g_csPlayers);
    return 1;
}

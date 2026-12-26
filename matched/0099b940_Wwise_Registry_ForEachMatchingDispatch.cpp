// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0099b940
// STATUS: MATCH (COMPILER 1310)
// DOES: [Audio] Under the lock, pauses all playing instances of a sound, for one game object or for all.
// NAME: Wwise::Renderer_PauseSounds
struct _RTL_CRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_RTL_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_RTL_CRITICAL_SECTION*);
struct Entry {
    char pad0[0xc];
    Entry* next;
    char pad10[0x50];
    int a;
    char pad64[0x1c];
    int b;
    void StartVoice(int c);
};
extern char g_lock[0x18];
extern Entry* g_head;
int ForEachMatchingDispatch(int a, int b, int c) {
    EnterCriticalSection((_RTL_CRITICAL_SECTION*)g_lock);
    for (Entry* e = g_head; e; e = e->next) {
        if (e->a == a && (b == 0 || e->b == b)) {
            e->StartVoice(c);
        }
    }
    LeaveCriticalSection((_RTL_CRITICAL_SECTION*)g_lock);
    return 1;
}

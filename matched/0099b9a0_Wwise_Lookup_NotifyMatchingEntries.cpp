// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Under the lock, resumes all playing instances of a sound, for one game object or for all; can also end several pauses at once.
// NAME: Wwise::Renderer_ResumeSounds
struct CRITICAL_SECTION { int pad[6]; };
extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION*);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION*);
}
struct Voice {
    char pad_0[0xc];
    Voice* next;
    char pad_10[0x50];
    int key1;
    char pad_64[0x1c];
    int key2;
    void Stop(int a3, bool a4);
};
extern Voice* g_head;
extern CRITICAL_SECTION g_cs;
// FUNCTION: 0099b9a0
int __cdecl NotifyMatching(int p1, int p2, int p3, bool p4) {
    EnterCriticalSection(&g_cs);
    for (Voice* v = g_head; v != 0; v = v->next) {
        if (v->key1 == p1 && (p2 == 0 || v->key2 == p2)) {
            v->Stop(p3, p4);
        }
    }
    LeaveCriticalSection(&g_cs);
    return 1;
}

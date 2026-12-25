// STATUS: MATCH
// DOES: [Core] Waits for the event at offset 0x20 of a thread, at most for the given time.
extern void* g_1268dec;
struct ThreadObj {
    char pad_0[0x20];
    void* f20;
    void WaitOnEvent(int a, int b);
};
extern "C" __declspec(dllimport) void __stdcall Thread_ImpA(void*);
extern "C" __declspec(dllimport) void __stdcall Thread_ImpB(void*, int);
// FUNCTION: 00582080
void ThreadObj::WaitOnEvent(int a, int b)
{
    Thread_ImpA(g_1268dec);
    void* h = f20;
    h = h ? h : h;
    Thread_ImpB(h, a);
}

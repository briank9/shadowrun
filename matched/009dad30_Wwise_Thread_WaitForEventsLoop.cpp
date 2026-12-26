// STATUS: MATCH
// FUNCTION: 009dad30
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Thread function of an input device: passes on to its waiting loop and returns 1 or 0.
// NAME: Wwise::IOThread_WaitForWork
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForMultipleObjects(unsigned long n, const void* const* handles, int bAll, unsigned long ms);
struct Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void Pump(); int pad_4; void* h1; void* h2; int pad[3]; unsigned long timeout; void* h0; };
struct HS { void* h[3]; __forceinline HS(void* a, void* b, void* c) { h[0] = a; h[1] = b; h[2] = c; } };
__forceinline int Wait(Obj* p) {
    void* handles[3]; handles[0] = p->h0; handles[1] = p->h1; handles[2] = p->h2; for (;;) { unsigned long t = p->timeout; switch (WaitForMultipleObjects(3, handles, 0, t)) { case 1: case 2: case 0x102: p->Pump(); break; case 0: return 0; default: return 1; } }
}
unsigned long __stdcall WaitLoop(Obj* p) {
    if (Wait(p)) return 1; return 0;
}

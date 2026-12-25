// STATUS: MATCH
// DOES: [Network] Looks up seven slots, numbers 0x400 to 0x406, of a manager object every five seconds.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
// FILLER: the use of buf[0] is a no-code knob that keeps an otherwise unused 400-byte local on the stack; the original use of it is unknown
extern bool g_flagA;
extern bool g_flagB;
extern "C" __declspec(dllimport) unsigned int __stdcall GetTickCount();
struct Mgr { void DoSlot(int id); };
struct Obj { char pad[0x114]; unsigned int m_lastTick; Mgr* GetMgr(); void Update(); };
#include <intrin.h>
#define U(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
// FUNCTION: 006a1cb0
void Obj::Update() {
    int buf[100];
    Mgr* mgr = GetMgr();
    unsigned int now = GetTickCount();
    if (!g_flagA && g_flagB) return;
    if (now - m_lastTick >= 0x1388) {
        m_lastTick = now;
        for (int i = 0; i < 7; i++) mgr->DoSlot(i + 0x400);
        U(buf[0]) // FILLER: see the header
    }
}

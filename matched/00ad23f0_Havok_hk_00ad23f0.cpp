// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Physics] Checks all active islands and marks those that may fall asleep.
// NAME: hkDefaultWorldMaintenanceMgr_markIslandsForDeactivation
struct hkBool { char b; hkBool() {} operator bool() const { return b != 0; } };
struct Entry { hkBool Check(void* p); };
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct Arr { Entry** d; int n; int cap; int getSize() const { return n; } Entry*& operator[](int i) { return d[i]; } };
struct Owner { char pad[0x28]; Arr a; char pad30[0x6c]; int a0; void clr() { a0 = 0; } };
void __cdecl Reg(Owner* o, Entry* e);
// FILLER: the barrier emits no code; it only keeps the store before the size load.
// FUNCTION: 00ad23f0
void __stdcall f(Owner* o, void* p) {
    o->clr(); _ReadWriteBarrier(); // FILLER: see the header
    for (int i = o->a.getSize() - 1; i >= 0; i--) { Entry* e = o->a[i]; if (e->Check(p)) Reg(o, e); }
}

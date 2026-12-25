// STATUS: MATCH
// DOES: [Core] Enters the lock of a tree of texts, looks a key up and remembers its place; the lock stays closed.
// FLAGS: /O2 /Gy
// FILLER: _ReadWriteBarrier() makes no code and the volatile cast only fixes the order of the two member stores.
// FUNCTION: 004b7030
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
struct Mapish {
    char pad_0[0xc];
    void* cs;
    int& Find(Mapish* const& k, int d);
};
struct Holder {
    Mapish* obj;
    int val;
    Holder* Init(Mapish* o, int d);
};
Holder* Holder::Init(Mapish* o, int d) { Mapish* m = o; void* c = &m->cs;  _ReadWriteBarrier(); val = 0; *(Mapish* volatile*)&obj = m; EnterCriticalSection(c); val = m->Find(o, d); return this; } // FILLER: see the header

// STATUS: MATCH
// NAME: CriticalSectionGuard::CriticalSectionGuard
// DOES: [Core] Creates a guard that enters a critical section and remembers it, so that it can be left later.
// thiscall Init(int a): this->v = a; stdcall import with a; returns this.
// FUNCTION: 00402590
extern "C" __declspec(dllimport) void __stdcall Imp00402590(int);
struct O00402590 {
    int v;
    O00402590* Init(int a);
};
O00402590* O00402590::Init(int a) { v = a; Imp00402590(a); return this; }

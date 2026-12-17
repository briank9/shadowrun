// STATUS: 68.2% vcall tail jmp [eax+0x14]: cl calls through eax, original tail-jumps with the vptr slot in eax and the pointer in ecx (mov eax,[ecx+8] first)
// FUNCTION: 009c7b40
struct WwI { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(int a); };
struct WwV { char pad_0[8]; WwI* p; int Go(int a); };
int WwV::Go(int a) { WwI* q = p; if (q) return q->f5(a); return 1; }

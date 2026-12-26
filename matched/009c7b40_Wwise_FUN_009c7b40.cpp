// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Passes the call on to the object it holds (its virtual function 5); returns 1 without one.
// NAME: Wwise::VoiceNode_ForwardSlot5_009c7b40
struct WwI { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(int a); };
struct WwV { char pad_0[8]; WwI* p; int Wwise_FUN_009c7b40(int a); };
// FUNCTION: 009c7b40
int WwV::Wwise_FUN_009c7b40(int a) { if (p) return p->f5(a); return 1; }

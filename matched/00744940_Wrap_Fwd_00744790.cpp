// STATUS: 89.3% (37.5% -> 89.3%)
// FLAGS: /O2 /Gy
// NOTE: Not matched: lea instead of add for the member address is left. The comparison with _ReadWriteBarrier() in both branches makes no code; it stops cl from hoisting the argument loads.
// FUNCTION: 00744940
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
extern unsigned char g;
struct T { int a, b; }; struct T1 { int v; }; enum En { e0 };
void __stdcall F1(void* s, int a, int b); void __stdcall F2(void* s, int a, int b);
struct W { char pad[0x78]; char sub[0x100]; void Forward(int a, int b); };
void W::Forward(int a, int b) { if (g != 0) { F1(sub, a, b); return; } if ((int)(b) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();if ((int)(a) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();F1(sub + 24, a, b); }

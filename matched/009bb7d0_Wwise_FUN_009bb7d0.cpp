// STATUS: 30.8% vcall through vtable slot: original is call [eax] with the slot in memory, cl emits mov edx,[eax]; call edx
struct Q { void* vt; void __thiscall Wwise_FUN_009bb7d0(int a, int b, int c); };
typedef void (__thiscall *VF)(void*, int, int);
// FUNCTION: 009bb7d0
void __thiscall Q::Wwise_FUN_009bb7d0(int a, int b, int c) { VF f = *(VF*)(*(void**)this); f(this, 0, 0); }

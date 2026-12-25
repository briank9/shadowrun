// STATUS: MATCH
// DOES: [Physics] Calls virtual function 8 of the motion of a body (offset 0xa0).
struct Sub { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); };
struct Obj { char pad_0[0xa0]; Sub m; void FUN_0061c900(); };
// FUNCTION: 0061c900
typedef void (__thiscall *VF)(void*);
void Obj::FUN_0061c900() { VF f = (VF)(*(void***)&m)[8]; f = f ? f : f; f(&m); }

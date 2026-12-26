// STATUS: MATCH
// DOES: [Physics] Calls virtual function 08 of the object.
// NAME: Havok_CallVirtual_08_00a689c0
struct S { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void f8(); void T(); };
// FUNCTION: 00a689c0
void S::T() { f8(); }

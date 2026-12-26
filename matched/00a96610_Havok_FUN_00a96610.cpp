// STATUS: MATCH
// DOES: [Physics] Passes a call on to virtual function 7 of the agent object behind the bridge.
// NAME: hkAgent3Bridge_removePoint_00a96610
// Forwards a[3..6] to virtual slot 7 (+0x1c) of the object at a1->+4 (__stdcall-style callee cleanup, plain cdecl caller).
struct Iface00a96610 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual int Vf7(int a, int b, int c, int d);
};
struct Outer00a96610 { int pad0; Iface00a96610* m4; };
// FUNCTION: 00a96610
int Havok_FUN_00a96610(Outer00a96610* o, int a2, int a3, int a4, int a5, int a6) {
    return o->m4->Vf7(a3, a4, a5, a6);
}

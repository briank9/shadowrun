// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Tells the playing instance that the source is gone, then frees the source.
// NAME: Wwise::VoiceSource_Destroy
struct Sub { void Call(int a); };
struct S {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void vf20();
    int f_4;
    int f_8;
    Sub* sub;
    int Obj_ForwardCallAndFinish(int a);
};
// FUNCTION: 009d3630
int S::Obj_ForwardCallAndFinish(int a) { sub->Call(a); vf20(); return 1; }

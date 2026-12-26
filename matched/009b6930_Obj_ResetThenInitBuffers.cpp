// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Gives the positioning of a sound object a new path with its points; returns 2 when it has no positioning.
// NAME: Wwise::Node_SetPath
struct Sub { int InitBuffers(int a, int b, int c, int d); };
struct S {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void vf50(int x);
    char pad[0x78];
    Sub* sub;
    int Obj_ResetThenInitBuffers(int a, int b, int c, int d);
};
// FUNCTION: 009b6930
int S::Obj_ResetThenInitBuffers(int a, int b, int c, int d) { vf50(0); if (sub) return sub->InitBuffers(a, b, c, d); return 2; }

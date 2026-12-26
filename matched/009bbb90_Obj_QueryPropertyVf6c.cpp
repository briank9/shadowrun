// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Gives out a value that the sound object returns with its virtual function at 0x6c.
// NAME: Wwise::PBI_GetBusOutputValue
struct Sub {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26();
    virtual int vf6c();
};
struct S {
    char pad[0x60];
    Sub* sub;
    int* Obj_QueryPropertyVf6c(int* out);
};
// FUNCTION: 009bbb90
int* S::Obj_QueryPropertyVf6c(int* out) { *out = sub->vf6c(); return out; }

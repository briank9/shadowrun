// STATUS: MATCH
struct VObj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20();
    virtual int v21(int a);
};
extern VObj* g_obj;

struct S {
    int f_0;
    int FUN_00bccdb0();
};

// FUNCTION: 00bccdb0
int S::FUN_00bccdb0() {
    return g_obj->v21(f_0);
}

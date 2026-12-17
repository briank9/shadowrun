// STATUS: 36.3% comparison operand order differs (d268 loaded into a register first)
struct Pt0085b4f0 {
    char pad_0[0x10];
    double d10;
};
struct Eng0085b4f0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6(int a, int b);
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13(int a, int b);
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual bool Ready();
    char pad_pp[0x268 - 8];
    double d268;
};
// FUNCTION: 0085b4f0
bool __stdcall FUN_0085b4f0(int a1, Eng0085b4f0* o, int a3, int a4, int a5) {
    Pt0085b4f0* p = (Pt0085b4f0*)a1;
    if (!o->Ready()) {
        if (o->d268 < p->d10) {
            o->d268 = p->d10;
            o->v6(a3, a1);
            return true;
        }
    }
    o->v13(a3, a1);
    return false;
}

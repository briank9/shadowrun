// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Rendering] Runs one step of drawing the picture.
// NAME: RenderPass_Run_007cc9c0
struct Self;
struct Eng {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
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
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual int v76(int x);
};
struct Ob {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(Self* s, int a, int b);
};
struct Ent { char pad_0[4]; int val; };
struct Obj3 { Ent* Find(); };
struct Ob2 { int Init(Self* s); };
struct Self {
    char pad_0[0x3cc];
    int f3cc;
    char pad_3d0[0x3d8 - 0x3d0];
    int f3d8;
    void M1(int* p);
    void M2();
};
extern Eng* g_eng;
extern Ob* g_ob;
extern Ob2* g_ob2;
extern char g_flag1;
extern int g_flag2;
Obj3* Fn716a40();
// FUNCTION: 007cc9c0
bool F_7cc9c0(Self* s) {
    Ob* o = g_ob;
    g_eng->v76(4);
    g_ob2->Init(s);
    if (g_flag1) {
        if (g_flag2 == 0) {
            o->v4(s, 0xd, 2);
            Ent* e = Fn716a40()->Find();
            if (e) {

                s->f3cc = e->val; s->f3d8 = 0xd;
                s->M1(&s->f3cc);
            }
            s->M2();
            return false;
        }
    } else if (g_flag2 == 0)
        o->v4(s, 0xd, 1);
    return false;
}

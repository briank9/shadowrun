// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009aac60
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Changes a value of a sound state and tells the sound objects that use the state.
// NAME: Wwise::State_SetValueB

struct Target {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58();
    virtual void v59();
};

struct Mgr {
    void Notify(int id);
};

extern Mgr* g_mgr;

struct Obj {
    int pad0[3];
    int id;         // +0x0c
    int pad1;       // +0x10
    int f14;        // +0x14
    int f18;        // +0x18
    int f1c;        // +0x1c
    int pad2;       // +0x20
    Target* pTarget;// +0x24
    char flag;      // +0x28

    void SetField(int val);
};

void Obj::SetField(int val) {
    f18 = val;
    if (pTarget) {
        pTarget->v59();
    } else if (flag) {
        g_mgr->Notify(id);
    }
}

// STATUS: MATCH
// Wwise_FUN_009aad60
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Changes how a value of a sound state is applied (probably replaced, added or ignored) and tells the sound objects that use the state.
// NAME: Wwise::State_SetMeaningC

struct Mgr {
    void Notify(int id);
};
extern Mgr* g_mgr;

struct Parent {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3a();
    virtual void vfEC();
};

struct Obj {
    int pad0[3];
    int id;
    int pad1[4];
    unsigned int b0 : 4;
    unsigned int b4 : 4;
    unsigned int b8 : 4;
    unsigned int b12 : 4;
    Parent* parent;
    bool flag28;

    void SetB12(unsigned int v);
};

// FUNCTION: 009aad60
void Obj::SetB12(unsigned int v) {
    b12 = v;
    if (parent) {
        parent->vfEC();
    } else if (flag28) {
        g_mgr->Notify(id);
    }
}

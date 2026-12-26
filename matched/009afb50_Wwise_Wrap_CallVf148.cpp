// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Plays a switch container with a fresh, empty state for a continuous playback.
// NAME: Wwise::SwitchCntr_Play
struct RefObj { void Release(); };
struct Msg {
    int a0;
    int a4;
    int a8;
    int ac;
    int* p10;
    unsigned char b14;
    unsigned char b15;
    RefObj* ref;
    int a18;
    Msg() {
        p10 = &a0;
        ref = 0;
        a0 = 0;
        a4 = -1;
        ac = 0;
        a8 = 0;
        b14 = 0;
        b15 = 0;
        a18 = 0;
    }
    ~Msg() { if (ref) ref->Release(); }
};
struct Obj {
    virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3();
    virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7();
    virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11();
    virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15();
    virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19();
    virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23();
    virtual int v24(); virtual int v25(); virtual int v26(); virtual int v27();
    virtual int v28(); virtual int v29(); virtual int v30(); virtual int v31();
    virtual int v32(); virtual int v33(); virtual int v34(); virtual int v35();
    virtual int v36(); virtual int v37(); virtual int v38(); virtual int v39();
    virtual int v40(); virtual int v41(); virtual int v42(); virtual int v43();
    virtual int v44(); virtual int v45(); virtual int v46(); virtual int v47();
    virtual int v48(); virtual int v49(); virtual int v50(); virtual int v51();
    virtual int v52(); virtual int v53(); virtual int v54(); virtual int v55();
    virtual int v56(); virtual int v57(); virtual int v58(); virtual int v59();
    virtual int v60(); virtual int v61(); virtual int v62(); virtual int v63();
    virtual int v64(); virtual int v65(); virtual int v66(); virtual int v67();
    virtual int v68(); virtual int v69(); virtual int v70(); virtual int v71();
    virtual int v72(); virtual int v73(); virtual int v74(); virtual int v75();
    virtual int v76(); virtual int v77(); virtual int v78(); virtual int v79();
    virtual int v80(); virtual int v81();
    virtual int v82(int a1, int a2, int* p, int a3, int a4, int a5, int a6, int c1, int c2, int c3);
    int Wrap(int a1, int a2, int a3, int a4, int a5, int a6);
};
// FUNCTION: 009afb50
int Obj::Wrap(int a1, int a2, int a3, int a4, int a5, int a6) {
    Msg m;
    return v82(a1, a2, &m.a8, a3, a4, a5, a6, 1, 0, 0);
}

// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Changes the volume of a sound object for one game object by order of a sound event, with a fade when wanted, and reports it to the monitor (0x67).
// NAME: Wwise::Node_SetVolumeForObject
struct ParamObj {
    char pad[0xd0];
    int id; // +0xd0
};
struct ShortHolder {
    short val;
    void Fill(float param3);
};
struct BusNode {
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
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68(); virtual void v69(); virtual void v70();
    virtual int vf11c(ParamObj* p); // +0x11c
    char pad_4[0x8];
    int id; // +0xc
    char pad_10[0x40];
    short val50; // +0x50
    void AfterNotify(int res, float a, int b, int f, int c);
    // FUNCTION: 009b6080
    void FUN_009b6080(ParamObj* p, int b, float a, int f, int c);
};
void NotifyA(int tag, int busId, int objId, float a, int b, int c);
void NotifyB(int tag, int busId, int objId);

void BusNode::FUN_009b6080(ParamObj* p, int b, float a, int f, int c) {
    NotifyA(0x67, id, p ? p->id : -1, a, b, c);
    ShortHolder h;
    h.val = 0;
    h.Fill(a);
    if ((b == 2 && a != 0.0f) || (b == 1 && h.val != val50)) {
        NotifyB(0x67, id, p ? p->id : -1);
    }
    AfterNotify(vf11c(p), a, b, f, c);
}

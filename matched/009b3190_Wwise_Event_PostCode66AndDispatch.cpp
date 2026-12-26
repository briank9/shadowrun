// STATUS: MATCH (Tn(p4) shifts ecx/eax vs eax/edx)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Changes the pitch of a sound object by order of a sound event, with a fade when wanted, and reports it to the monitor (0x66).
// NAME: Wwise::Node_SetPitchAction
template<class T> inline T Tn(T x) { return x ? x : x; }
void __cdecl Msg_PostEventToQueue(int code, int id, int neg1, int p3, int p2, int p5);
void __cdecl Msg_PostEvent4(int code, int id, int neg1);
struct Obj {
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
    virtual int Vf11C(int z, int p3, int p2, int p4, int p5);
    int pad4;
    int pad8;
    int m_id;
    char pad10[0x44];
    short m_state;
    void SetIntValue(int v);
    void Event_PostCode66AndDispatch(int p1, int p2, int p3, int p4, int p5);
};

// FUNCTION: 009b3190
void Obj::Event_PostCode66AndDispatch(int p1, int p2, int p3, int p4, int p5) {
    Msg_PostEventToQueue(0x66, m_id, -1, p3, p2, p5);
    if ((p2 == 2 && p3 != 0) || (p2 == 1 && p3 != m_state)) {
        Msg_PostEvent4(0x66, m_id, -1);
    }
    int r = Vf11C(0, p3, p2, Tn(p4), p5);
    SetIntValue(r);
}

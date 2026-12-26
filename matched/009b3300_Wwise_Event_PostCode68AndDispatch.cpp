// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Changes the bass volume of a sound object by order of a sound event, with a fade when wanted, and reports it to the monitor (0x68).
// NAME: Wwise::Node_SetLFEAction
void __cdecl Event_QueueAndSignal(int code, int id, int a3, float val, int mode, int p5);
void __cdecl Msg_PostEvent4(int code, int id, int a3);

struct FixedShort {
    short v;
    FixedShort() : v(0) {}
    void Convert(float f);
};

struct WwiseObj {
    char pad0[0x8];
    int m_id;
    char pad10[0x40];
    short m_50;
    short m_52;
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
    virtual void* GetV11c(int a0);
    void SetModeRamp(void* p, float val, int mode, int curve, int duration);
    void Event_PostCode68AndDispatch(int p1, int mode, float val, int p4, int p5);
};

// FUNCTION: 009b3300
void WwiseObj::Event_PostCode68AndDispatch(int p1, int mode, float val, int p4, int p5) {
    Event_QueueAndSignal(0x68, m_id, -1, val, mode, p5);
    FixedShort fs;
    fs.Convert(val);
    if ((mode == 2 && val != 0.0f) || (mode == 1 && fs.v != m_52)) {
        Msg_PostEvent4(0x68, m_id, -1);
    }
    // The virtual only takes the first argument; the other pushes belong to SetModeRamp.
    SetModeRamp(GetV11c(0), val, mode, p4, p5);
}

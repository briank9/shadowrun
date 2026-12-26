// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009baf10
// STATUS: MATCH (COMPILER 1310)
// DOES: [Audio] Lets a sound object use the general settings of a sound state, and updates its values.
// NAME: Wwise::Node_AddState
struct Info {
    int a;
    int b;
    unsigned char flags;
    char pad[3];
};
struct Table {
    int FindOrAppend(int key, Info info);
};
struct Obj {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc();
    virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc();
    virtual void ve0(); virtual void ve4();
    virtual void Begin(int key);
    virtual void End();
    char pad[0x2c];
    Table m_table;
    int AddEntryWithNotify(int key);
};
int Obj::AddEntryWithNotify(int key) {
    Begin(key);
    Info info;
    info.flags |= 1;
    m_table.FindOrAppend(key, info);
    End();
    return 1;
}

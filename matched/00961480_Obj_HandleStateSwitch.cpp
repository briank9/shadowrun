// STATUS: MATCH
// DOES: [Animation] Switches a dead character to its death animation.
// NAME: sr::Biped::StartDeathAnimation
struct Target {
    char pad_0[0x54];
    int f54;
    char pad_58[0xc];
    int f64;
    int GetVCall74();        // 0x4af700
    int GetActiveIndex();    // 0x4af810
    void UpdateStateEngine(int v);       // 0x8c5350
};

struct Handle {
    unsigned h;
    Target* Get();           // 0x7aba10
};

struct Obj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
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
    virtual void v52(); virtual void v53(); virtual void v54();
    virtual void SetState(int s, int b);   // 0xdc
    char pad_4[0x74];
    int state;              // +0x78
    char pad_7c[0x354 - 0x7c];
    Handle* handles;        // +0x354
    char pad_358[0xc];
    int handleIndex;        // +0x364
    bool IsValueBelowThreshold(int v);   // 0x8dc7e0
    void HandleStateSwitch(int v);
};

// FUNCTION: 00961480
void Obj::HandleStateSwitch(int v)
{
    if (IsValueBelowThreshold(v) && state != 4)
        SetState(8, 0);
    if (state != 8)
        return;
    Target* t = handles[handleIndex].Get();
    if (t == 0)
        return;
    int idx;
    if ((t->f54 != -1 && t->f54 != -2) || t->f64 != 0)
        idx = t->GetActiveIndex();
    else
        idx = t->GetVCall74();
    switch (idx) {
    case 0x11: case 0x12: case 0x13: case 0x14: case 0x15: case 0x16:
    case 0x2a: case 0x2c: case 0x2d: case 0x30: case 0x31:
        return;
    default:
        t->UpdateStateEngine(0x14);
    }
}

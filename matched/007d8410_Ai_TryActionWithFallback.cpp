// STATUS: MATCH
// DOES: [Magic] Uses a tech of the character; while the character is smoke this only ends the smoke.
// NAME: sr::Biped::UseTech
struct GlobalTime { char pad_0[0x30]; double t30; };
extern GlobalTime* g_126deec;
extern int g_1959ce4;

struct Entry { char pad_0[0x2b8]; double t; };
struct Table { Entry* GetEntryIfValidB(); };
struct TreeNode { bool IsAncestorOf(int g); };

struct Action {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual int GetIdx();  // 0x50
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c();
    virtual void v1d(); virtual void v1e(); virtual void v1f(); virtual void v20();
    virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
    virtual void v29(); virtual void v2a();
    virtual void Start(int a);  // 0xac
    int pad_4;
    TreeNode* node;     // +8
    char pad_c[0x2c - 0xc];
    bool b2c;
    char pad_2d[0x48 - 0x2d];
    bool b48;
};

struct ThrObj;
bool __stdcall Obj_IsValueBelowThreshold(ThrObj* o);

struct Ai {
    char pad_0[0x984];
    float f984;
    char pad_988[0xcd0 - 0x988];
    float fcd0;
    char pad_cd4[0xf90 - 0xcd4];
    Table table;
    void Dispatch();
    Action* CheckRange(int key);
    void SetBitAndValue(int idx, bool on);
    void MarkTimestampBit(int idx, bool on);
    void UpdateStateSlot();
    bool TryActionWithFallback(ThrObj* o, int key);
};

// FUNCTION: 007d8410
bool Ai::TryActionWithFallback(ThrObj* o, int key) {
    if (fcd0 > 0.0f) return false;
    if (Obj_IsValueBelowThreshold(o)) return false;
    if (f984 > 0.05000000074505806) {
        Dispatch();
        return false;
    }
    Action* p = CheckRange(key);
    if (p) {
        Entry* e = table.GetEntryIfValidB();
        if (e) e->t = g_126deec->t30;
        p->Start(0);
        if (p->node->IsAncestorOf(g_1959ce4) && p->b48)
            SetBitAndValue(p->GetIdx(), true);
        else if (p->b2c)
            SetBitAndValue(p->GetIdx(), true);
        else
            MarkTimestampBit(p->GetIdx(), true);
        UpdateStateSlot();
        return true;
    }
    return false;
}

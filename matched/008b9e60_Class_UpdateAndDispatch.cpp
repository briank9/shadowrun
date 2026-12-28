// STATUS: MATCH
// DOES: [Game modes] Runs the per-frame update of the spoken lines, then a virtual step of the game type, and one more on the machine that runs the rules.
// NAME: sr::srGameType::UpdateBase_008b9e60
// FUNCTION: 008b9e60
struct Mgr {
    unsigned char pad[0x5b];
    unsigned char b5b;
};
Mgr* g_mgr;
struct Sub {
    void Update();
};
struct Obj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
    virtual void vf3C();
    virtual void v10();
    virtual void vf44();
    Sub* GetSub();
    void UpdateAndDispatch();
};
void Obj::UpdateAndDispatch() {
    Mgr* m = g_mgr;
    GetSub()->Update();
    vf3C();
    if (m->b5b) {
        vf44();
    }
}

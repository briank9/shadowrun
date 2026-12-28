// STATUS: MATCH
// DOES: [Audio] Probably: lets the announcer speak once about this player when his own check allows it, and notes that.
// NAME: sr::humanPlayer::OnSpectating
// FUNCTION: 007c2ff0
struct Mgr {
    void Add(void* p);
};
Mgr* g_mgr;
struct humanPlayer {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12();
    virtual bool vf4C();
    unsigned char pad[0x550];
    unsigned char b554;
    void vf32();
};
void humanPlayer::vf32() {
    if (!vf4C() && g_mgr) {
        g_mgr->Add(this);
    }
    b554 = 1;
}

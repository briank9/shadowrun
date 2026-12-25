// STATUS: MATCH
// NAME: Adept::Player::RequestTeam
// DOES: [Player] Asks the object manager to put the player on another team, unless they are on it already.
struct Obj {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void Notify(void* p, unsigned int v);
};
extern Obj* g_adeptObj;
struct Player {
    char pad_0[0x128];
    unsigned int field_128;
    void vf23(unsigned int* p);
};
// FUNCTION: 0050e980
void Player::vf23(unsigned int* p) {
    Obj* o = g_adeptObj;
    unsigned int v = *p;
    if (v != field_128) {
        o->Notify(this, v);
    }
}

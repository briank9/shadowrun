// STATUS: MATCH
// DOES: [Player] Returns one on or off setting of a player profile; when LIVE does not decide it for this user, the answer is yes.
// NAME: PlayerProfile_CheckFlagA3
struct Gate {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual bool Test(unsigned int slot);
};
extern Gate* g_gate;

struct Getter {
    char pad_0[0xa3];
    bool flag;
    bool CheckSlotFlag(unsigned int slot);
};

// FUNCTION: 0073ff70
bool Getter::CheckSlotFlag(unsigned int slot) {
    if (slot >= 4) return flag;
    if (g_gate->Test(slot)) return flag;
    return true;
}

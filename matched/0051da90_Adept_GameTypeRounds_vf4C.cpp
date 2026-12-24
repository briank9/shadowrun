// STATUS: MATCH
// DOES: [Game modes] Returns the time left in the current state of the round.
// NAME: Adept::GameTypeRounds::GetTimeLeft
// Adept::GameTypeRounds::vf4C: remaining time of the current round state.
#define V5(n) virtual void v##n##a(); virtual void v##n##b(); virtual void v##n##c(); virtual void v##n##d(); virtual void v##n##e();
struct GameTypeRounds {
    V5(0) V5(1) V5(2) V5(3) V5(4) V5(5) V5(6) V5(7) V5(8) V5(9) V5(10) V5(11) V5(12) V5(13) V5(14)
    virtual double GetTime();   // slot 75 (0x12c)
    char pad_8[0x68];
    double t70, t78, t80, t88, t90, t98, ta0;
    int state_a8;
    char pad_ac[0xc8 - 0xac];
    int c8;
    double d0;
    char pad_d8[0xe2 - 0xd8];
    bool b_e2;
    char pad_e3[0xe8 - 0xe3];
    double e8;
    double Obj_GetVirtualDelta();
    double vf4C();
};
// FUNCTION: 0051da90
double GameTypeRounds::vf4C() {
    switch (state_a8) {
    case 2: {
        double extra = 0.0;
        if (b_e2) extra = e8;
        if (c8 == 0) return (t88 - Obj_GetVirtualDelta()) + extra;
        return (t70 - Obj_GetVirtualDelta()) + extra;
    }
    case 3: return t90 - (GetTime() - d0);
    case 4: return t98 - (GetTime() - d0);
    case 5: return t78 - (GetTime() - d0);
    case 7: return t80 - (GetTime() - d0);
    case 9: return ta0 - (GetTime() - d0);
    }
    return 0.0;
}

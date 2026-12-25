// STATUS: MATCH
// DOES: [Weapons] Stores a flag at offsets 0x830 and 0x831 while the character reloads; else only when the first argument is true, after Player_UpdateSpeedScale.
char __stdcall Gate_CheckAndCall(int v);

struct GateObj {
    char pad_0[0x830];
    unsigned char b830;
    unsigned char b831;
    void Player_UpdateSpeedScale(int v);
    void Obj_SetFlagsIfGateOpen(char a, int b, char c);
};

// FUNCTION: 00942980
void GateObj::Obj_SetFlagsIfGateOpen(char a, int b, char c) {
    char r = Gate_CheckAndCall(0);
    if (r == 0) {
        if (a == 0) {
            return;
        }
        Player_UpdateSpeedScale(b);
    }
    b831 = c;
    b830 = c;
}

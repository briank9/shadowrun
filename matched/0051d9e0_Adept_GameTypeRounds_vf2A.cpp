// STATUS: 52.6% jump table becomes movzx byte table; add -5 vs sub 5; ret type/switch shape partly differs
// Adept::GameTypeRounds::vf2A: thiscall, one bool arg; state at +0xa8.
struct GameTypeRounds {
    char pad_0[0xa8];
    int state_a8;
    bool vf2A(bool flag);
};

// FUNCTION: 0051d9e0
bool GameTypeRounds::vf2A(bool flag) {
    if (flag) {
        int t = state_a8 - 1;
        if (t == 0) {
            return true;
        }
        t = t - 5;
        if (t == 0) {
            return true;
        }
    }
    switch (state_a8) {
    case 0:
    case 1:
        return false;
    case 2:
    case 3:
    case 4:
    case 5:
        return true;
    case 6:
    case 7:
    case 8:
    case 9:
        return false;
    }
    return false;
}

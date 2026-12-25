// STATUS: MATCH
// DOES: [Game modes] Returns whether the state of the round is 1 to 5 or 7.
// FUNCTION: 0051d9a0
struct Obj {
    char pad[0xa8];
    int mode;
    bool vf6D();
};
bool Obj::vf6D() {
    switch (mode) {
    case 0: return false;
    case 1: return true;
    case 2: return true;
    case 3: return true;
    case 4: return true;
    case 5: return true;
    case 6: return false;
    case 7: return true;
    case 8: return false;
    case 9: return false;
    }
    return false;
}

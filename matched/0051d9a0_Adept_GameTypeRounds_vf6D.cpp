// STATUS: 9.4% switch 0..9 jump table not emitted
// FUNCTION: 0051d9a0
struct Obj {
    char pad[0xa8];
    int mode;
    bool vf6D();
};
bool Obj::vf6D() {
    switch (mode) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 7:
        return true;
    default:
        return false;
    }
}

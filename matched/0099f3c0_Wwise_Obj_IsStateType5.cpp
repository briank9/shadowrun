// STATUS: MATCH
// FUNCTION: 0x0099f3c0
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Target {
    char pad[0x34];
    int state;
};
struct Obj {
    bool IsStateType5(Target* t) {
        return t->state == 5;
    }
};
bool (Obj::*p_keep)(Target*) = &Obj::IsStateType5;

// STATUS: MATCH
// FUNCTION: 0x009a03b0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Moves the fades of both lists on to the given time.
// NAME: Wwise::TransitionMgr_Update

struct Slot { int a, b, c; };
struct Obj {
    int pad[2];
    Slot s1;
    Slot s2;
    void Helper(int arg, Slot* s);
    void ApplyToTwoSlots(int arg) {
        Helper(arg, &s1);
        Helper(arg, &s2);
    }
};
void (Obj::*p_keep)(int) = &Obj::ApplyToTwoSlots;

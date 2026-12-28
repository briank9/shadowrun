// STATUS: MATCH
// FUNCTION: 0x009ba740
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stores the value at offset 0xc in the state record of a sound object and tells whether it has changed.
// NAME: Wwise::Node_SetStatePitch

struct Extra {
    int f0, f4, f8, fc;
};
struct Obj {
    char pad[0x20];
    Extra* extra;
    bool EnsureExtra();
    bool SetVal(int val);
};
bool Obj::SetVal(int val) {
    bool changed = false;
    if (EnsureExtra()) {
        changed = (extra->fc != val);
        extra->fc = val;
    }
    return changed;
}

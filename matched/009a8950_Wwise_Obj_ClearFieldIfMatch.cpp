// STATUS: MATCH
// FUNCTION: 0x009a8950
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] If the argument equals the value at +0x90 of the object, clears +0x90; used by Wwise::AudioMgr_ClearContinueActions.

struct Obj {
    char pad[0x90];
    int val;
    void ClearFieldIfMatch(int v) {
        if (v == val) val = 0;
    }
};
void (Obj::*p_keep)(int) = &Obj::ClearFieldIfMatch;

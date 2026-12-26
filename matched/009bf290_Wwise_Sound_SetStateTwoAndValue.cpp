// STATUS: MATCH
// FUNCTION: 0x009bf290
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stores the argument at +0x48 of the object and sets +0x04 to 2; used by Wwise::PathMgr_Pause.

struct Sound {
    int pad0;
    int state;
    char pad1[0x40];
    int val;
    void SetStateTwoAndValue(int v) {
        val = v;
        state = 2;
    }
};
void (Sound::*p_keep)(int) = &Sound::SetStateTwoAndValue;

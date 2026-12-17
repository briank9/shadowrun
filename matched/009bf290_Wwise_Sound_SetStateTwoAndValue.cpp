// STATUS: MATCH
// FUNCTION: 0x009bf290
// COMPILER: 1310
// FLAGS: /O2 /Gy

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

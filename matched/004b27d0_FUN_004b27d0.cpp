// STATUS: MATCH
// NAME: AnimPlayer::SetForward
// DOES: [Animation] Sets the direction an animation player plays in: 1 forward when the argument is set, else -1 backward.
// FUNCTION: 004b27d0 ?SetF@S@@QAEX_N@Z
extern const float g_fA;
extern const float g_fB;
struct S {
    char pad_0[0x30];
    float f;
    void SetF(bool b) {
        if (b) f = g_fA; else f = g_fB;
    }
};
typedef void (S::*SetFFn)(bool);
SetFFn UseSetF() { return &S::SetF; }

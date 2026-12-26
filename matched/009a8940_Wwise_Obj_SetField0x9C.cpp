// STATUS: MATCH
// DOES: [Audio] Stores the argument at +0x9c of the object; used by Wwise::ContinuousPBI_PlayNext and 2 more functions.
struct AnimTimeHolder {
    char pad_0[0x9c];
    int f80;
    void vf1E(int v);
};

// FUNCTION: 009a8940
void AnimTimeHolder::vf1E(int v)
{
    f80 = v;
}

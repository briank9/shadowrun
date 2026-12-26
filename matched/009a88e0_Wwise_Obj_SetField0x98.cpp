// STATUS: MATCH
// DOES: [Audio] Stores the argument at +0x98 of the object.
struct AnimTimeHolder {
    char pad_0[0x98];
    int f80;
    void vf1E(int v);
};

// FUNCTION: 009a88e0
void AnimTimeHolder::vf1E(int v)
{
    f80 = v;
}

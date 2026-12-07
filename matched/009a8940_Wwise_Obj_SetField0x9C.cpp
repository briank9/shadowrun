// STATUS: MATCH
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

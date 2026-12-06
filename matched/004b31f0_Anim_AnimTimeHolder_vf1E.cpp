// STATUS: MATCH
struct AnimTimeHolder {
    char pad_0[0x80];
    int f80;
    void vf1E(int v);
};

// FUNCTION: 004b31f0
void AnimTimeHolder::vf1E(int v)
{
    f80 = v;
}

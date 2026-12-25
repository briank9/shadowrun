// STATUS: MATCH (automatch: twin of 009a88e0)
// DOES: [Animation] Stores the given value at offset 0x98 of the object.
struct AnimTimeHolder {
    char pad_0[0x98];
    int f80;
    void vf1E(int v);
};

// FUNCTION: 004af490
void AnimTimeHolder::vf1E(int v)
{
    f80 = v;
}

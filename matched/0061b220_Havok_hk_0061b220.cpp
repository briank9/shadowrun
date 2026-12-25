// STATUS: MATCH
// DOES: [Loading] Stores the given value at offset 0xd8 of the object; used by Havok::CharacterPhantomGlue::Load.
struct AnimTimeHolder {
    char pad_0[0xd8];
    int f80;
    void vf1E(int v);
};

// FUNCTION: 0061b220
void AnimTimeHolder::vf1E(int v)
{
    f80 = v;
}

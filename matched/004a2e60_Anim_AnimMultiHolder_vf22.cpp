// STATUS: MATCH
// DOES: [Animation] Returns the flag at offset 0x20 of the chosen part of an animation holder, or zero.
// FUNCTION: 004a2e60
struct Anim_Child {
    char pad_0[0x20];
    unsigned char b20;
    unsigned char b21;
    unsigned char b22;
};

struct Anim_AnimMultiHolder {
    char pad_0[0x8];
    Anim_Child* child_slots[8];
    int child_index_28;
    unsigned char vf22();
};

unsigned char Anim_AnimMultiHolder::vf22()
{
    int idx = child_index_28;
    if (idx >= 0) {
        return child_slots[idx]->b20;
    }
    return 0;
}

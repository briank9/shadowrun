// STATUS: MATCH
// DOES: [Animation] Returns the 32-bit value at offset 0x94 of the object; used by Anim::AnimStateEngine::GetSourceState and sr::WeaponAnimStateEngine::GetStrikeTime.
// FLAGS: /Od
// FUNCTION: 004a4620
struct Getter {
    char pad_0[0x94];
    int field_94;
    int Parent();
};

int Getter::Parent() {
    return field_94;
}

// STATUS: MATCH
// NAME: Anim::AnimTransition::GetFirstState
// DOES: [Animation] Returns the first state of a chain of animation changes.
// FUNCTION: 0x004a45e0
// FLAGS: /Od
struct Chain {
    char pad_0[0x90];
    int value;
    Chain* next;
    int GetRootValue();
};
int Chain::GetRootValue() {
    Chain* n = next;
    if (n) {
        return n->GetRootValue();
    } else {
        return value;
    }
}

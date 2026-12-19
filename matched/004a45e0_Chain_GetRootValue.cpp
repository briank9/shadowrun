// STATUS: MATCH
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

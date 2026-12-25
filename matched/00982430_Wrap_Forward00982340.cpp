// STATUS: MATCH
// DOES: [Network] Sets the bit with the given number in the flags of the chosen entry.
struct FlagObj {
    void OrFlagsByIndex(int a, unsigned char mask);
    void Wrap_Forward00982340(int a, int idx);
};
// FUNCTION: 00982430
void FlagObj::Wrap_Forward00982340(int a, int idx) {
    OrFlagsByIndex(a, (unsigned char)(1 << idx));
}

// STATUS: 95.8% shl is edx,cl in ours vs shl dl,cl in the original (byte-sized shift on a dword 1); jmp target masked
struct FlagObj {
    void OrFlagsByIndex(int a, unsigned int mask);
    void Wrap_Forward00982340(int a, int idx);
};
// FUNCTION: 00982430
void FlagObj::Wrap_Forward00982340(int a, int idx) {
    OrFlagsByIndex(a, 1u << idx);
}

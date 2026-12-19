// STATUS: MATCH
// FUNCTION: 00ad2cf0
void __cdecl helper(void* a, int b, int c);
struct hkConstraintData {
    void vf06(int a, void* b, int c);
};
void hkConstraintData::vf06(int, void* b, int c) {
    if (b) {
        helper(b, 0, c);
    }
}

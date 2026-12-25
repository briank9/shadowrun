// STATUS: MATCH
// DOES: [Containers] Removes the matching pairs from the global list at the argument plus 0x108.
void __cdecl Vector_RemoveMatchingPairs(void* vec, int a, int b);
struct VecOwner {
    char pad_0[0x108];
    void RemoveMatching(int a, int b);
};
// FUNCTION: 00740f90
void VecOwner::RemoveMatching(int a, int b) {
    Vector_RemoveMatchingPairs((char*)this + 0x108, a, b);
}

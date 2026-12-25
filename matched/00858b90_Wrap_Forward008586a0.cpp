// STATUS: MATCH (thiscall member forwarding to another member on this (ecx kept))
// DOES: [AI] Chooses a plan out of the list at offset 0x60.
// FUNCTION: 00858b90
struct Wrap {
    void __thiscall Ai_CollectWeightedCandidates(int a, int b, void* c, int d, int e);
    void Forward008586a0(int a, int b, int c);
};
void Wrap::Forward008586a0(int a, int b, int c) {
    Ai_CollectWeightedCandidates(a, b, (char*)this + 0x60, 0, c);
}

// STATUS: MATCH (thiscall member forwarding to another member on this (ecx kept))
// FUNCTION: 00858b70
struct Wrap {
    void __thiscall Ai_CollectWeightedCandidates(int a, int b, void* c, int d, int e);
    void CollectWeightedAt50(int a, int b, int c);
};
void Wrap::CollectWeightedAt50(int a, int b, int c) {
    Ai_CollectWeightedCandidates(a, b, (char*)this + 0x50, 0, c);
}

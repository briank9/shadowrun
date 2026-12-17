// STATUS: MATCH (thiscall member forwarding to another member on this (ecx kept))
struct AiObj {
    void __thiscall Ai_CollectFilteredCandidates(int a, float b, int c, int d, int e);
    void __thiscall Ai_CollectCandidatesNoScale(int a, int e);
};
// FUNCTION: 00858660
void AiObj::Ai_CollectCandidatesNoScale(int a, int e) {
    Ai_CollectFilteredCandidates(a, 0.0f, 0, 1, e);
}

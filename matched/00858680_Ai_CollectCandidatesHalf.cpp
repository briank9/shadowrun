// STATUS: MATCH (thiscall member forwarding to another member on this (ecx kept))
struct AiObj {
    void __thiscall Ai_CollectFilteredCandidates(int a, float f, int b, int c, int d);
    void __thiscall Ai_CollectCandidatesHalf(int a, int b);
};

// FUNCTION: 00858680
void AiObj::Ai_CollectCandidatesHalf(int a, int b) {
    Ai_CollectFilteredCandidates(a, 0.5f, 0, 0, b);
}

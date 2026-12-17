// STATUS: MATCH (thiscall member forwarding to another member on this (ecx kept))
struct AiObj {
    void __thiscall Ai_CollectFilteredCandidates(int a, float b, int c, int d, int e);
    void __thiscall FUN_00858640(int a, int e);
};
// FUNCTION: 00858640
void AiObj::FUN_00858640(int a, int e) {
   Ai_CollectFilteredCandidates(a, 0.0f, 1, 0, e);
}

// STATUS: MATCH (thiscall member forwarding to another member on this (ecx kept))
// DOES: [AI] Chooses an area of the map for a team with the values 0, 1 and 0.
struct AiObj {
    void __thiscall Ai_CollectFilteredCandidates(int a, float b, int c, int d, int e);
    void __thiscall FUN_00858640(int a, int e);
};
// FUNCTION: 00858640
void AiObj::FUN_00858640(int a, int e) {
   Ai_CollectFilteredCandidates(a, 0.0f, 1, 0, e);
}

// STATUS: 60.7% original keeps ecx as a float-slot push (push ecx; fstp [esp]) and loads the first arg into edx early; ours orders it differently
void __stdcall Ai_CollectFilteredCandidates(int a, float b, int c, int d, int e);
// FUNCTION: 00858660
void __stdcall Ai_CollectCandidatesNoScale(int a, int e) {
    Ai_CollectFilteredCandidates(a, 0.0f, 0, 1, e);
}

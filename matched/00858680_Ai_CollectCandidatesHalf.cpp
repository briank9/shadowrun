// STATUS: 65.6% stdcall ret 8; the 0.5f placeholder push and the arg register (edx vs ecx) differ
void __stdcall Ai_CollectFilteredCandidates(int a, float f, int b, int c, int d);

// FUNCTION: 00858680
void __stdcall Ai_CollectCandidatesHalf(int a, int b) {
    Ai_CollectFilteredCandidates(a, 0.5f, 0, 0, b);
}

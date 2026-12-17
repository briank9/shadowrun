// STATUS: 92.9% stdcall wrapper; a is loaded into ecx (original: edx) after the e/join temps; join tricks on a/e, sig types all tried
void __stdcall Ai_CollectFilteredCandidates(int a, float b, int c, int d, int e);
// FUNCTION: 00858640
void __stdcall FUN_00858640(int a, int e) {
   Ai_CollectFilteredCandidates((a ? a : a), 0.0f, 1, 0, (e ? e : e));
}

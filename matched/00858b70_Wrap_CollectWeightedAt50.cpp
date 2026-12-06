// STATUS: 62.1% argument register allocation differs (original loads arg1 late into edx, uses lea edx for this+0x50 and keeps ecx)
// FUNCTION: 00858b70
void __stdcall Ai_CollectWeightedCandidates(int a, int b, void* c, int d, int e);
struct Wrap {
    void CollectWeightedAt50(int a, int b, int c);
};
void Wrap::CollectWeightedAt50(int a, int b, int c) {
    Ai_CollectWeightedCandidates(a, b, (char*)this + 0x50, 0, c);
}

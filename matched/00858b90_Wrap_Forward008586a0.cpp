// STATUS: 62.1% argument register allocation differs (same shape as 00858b70, offset 0x60)
// FUNCTION: 00858b90
void __stdcall Ai_CollectWeightedCandidates(int a, int b, void* c, int d, int e);
struct Wrap {
    void Forward008586a0(int a, int b, int c);
};
void Wrap::Forward008586a0(int a, int b, int c) {
    Ai_CollectWeightedCandidates(a, b, (char*)this + 0x60, 0, c);
}

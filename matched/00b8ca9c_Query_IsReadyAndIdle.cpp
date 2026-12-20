// STATUS: 40.0% (from twin 00b8cab2)
// Callee Class_IsIndexInRange is stood in by an in-file __declspec(noinline) body so cl knows ecx survives the call; the callee's own body is not matched here.
// FLAGS: /O1 /Gy
struct Check {
    char pad_0[0x6c];
    int f6c;
    int f70;
    int f74;
    int CountMatchesAfterScan();
};
static __declspec(noinline) int Class_IsIndexInRange() { return 1; }

// FUNCTION: 00b8ca9c
int Check::CountMatchesAfterScan() {
    if (Class_IsIndexInRange() == 0 || f74 + 1 != f6c) {
        return 0;
    }
    return 1;
}

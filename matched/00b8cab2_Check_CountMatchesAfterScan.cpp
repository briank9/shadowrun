// STATUS: MATCH
// Callee Class_IsIndexInRange is stood in by an in-file __declspec(noinline) body so cl knows ecx survives the call; the callee's own body is not matched here.
// FLAGS: /O1 /Gy
// DOES: [UI] Returns 1 when the focused entry is the last visible one of a list.
// NAME: XuiList_IsFocusOnLast
struct Check {
    char pad_0[0x6c];
    int f6c;
    int f70;
    int f74;
    int CountMatchesAfterScan();
};
static __declspec(noinline) int Class_IsIndexInRange() { return 1; }

// FUNCTION: 00b8cab2
int Check::CountMatchesAfterScan() {
    if (Class_IsIndexInRange() == 0 || f74 + 1 != f6c) {
        return 0;
    }
    return 1;
}

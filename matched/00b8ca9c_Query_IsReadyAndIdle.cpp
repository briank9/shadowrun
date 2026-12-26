// STATUS: MATCH
// Callee stood in by an in-file __declspec(noinline) body so cl knows ecx survives the call.
// FLAGS: /O1 /Gy
// DOES: [UI] Returns 1 when the focused entry is the first visible one of a list.
// NAME: XuiList_IsFocusOnFirst
struct Check {
    char pad_0[0x74];
    int f74;
    int IsReadyAndIdle();
};
static __declspec(noinline) int Class_IsIndexInRange() { return 1; }

// FUNCTION: 00b8ca9c
int Check::IsReadyAndIdle() {
    if (Class_IsIndexInRange() != 0) {
        if (f74 == 0) {
            return 1;
        }
    }
    return 0;
}

// STATUS: 92.3% null-branch load uses ecx/edx (original reuses eax for p1->[0x1f4]); first branch matches
void __stdcall Entity_CheckVersionMismatch(int v);
// FUNCTION: 0055fc70
void __stdcall Obj_RefreshFromSource(int p1, int p2) {
    if (p2 != 0) {
        Entity_CheckVersionMismatch(*(int*)(p2 + 0x1c));
        return;
    }
    Entity_CheckVersionMismatch(*(int*)(p1 + 0x1f4));
}

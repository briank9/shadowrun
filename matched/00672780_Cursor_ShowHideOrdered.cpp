// STATUS: 91.1% the original loads g into eax and uses test eax,eax; jl (ours: cmp dword [g],0). Layout and calls match.
extern int g_0193da84;                                  // DAT_0193da84
void Cursor_SetVisibleState(int v);                     // 0x00672210

// FUNCTION: 0x00672780
void Cursor_ShowHideOrdered() {
    int v = g_0193da84;
    if (v >= 0) {
        Cursor_SetVisibleState(-1);
        Cursor_SetVisibleState(1);
        return;
    }
    Cursor_SetVisibleState(1);
    Cursor_SetVisibleState(-1);
}

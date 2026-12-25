// STATUS: MATCH
// DOES: [Input] Calls the function that shows or hides the mouse pointer twice; the order of on and off depends on the sign of the counter at 0x193da84.
extern int g_0193da84;                                  // DAT_0193da84
void Cursor_SetVisibleState(int v);                     // 0x00672210

static inline void ShowHide(const volatile int& show)
{
    if (!(show < 0)) {
        Cursor_SetVisibleState(-1);
        Cursor_SetVisibleState(1);
        return;
    }
    Cursor_SetVisibleState(1);
    Cursor_SetVisibleState(-1);
}

// FUNCTION: 0x00672780
void Cursor_ShowHideOrdered() {
    ShowHide(g_0193da84);
}

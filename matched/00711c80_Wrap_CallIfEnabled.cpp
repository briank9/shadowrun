// STATUS: MATCH (first callee is a thiscall member on the global (mov ecx,[g]; test ecx))
// NAME: Hud_OpenPauseMenu
// DOES: [HUD] Opens the pause menu for a player, unless it is already the topmost of the open menus.
struct UIObj {
    void OnSelectionChanged(unsigned p);
    char Class_IsLastEqualsGlobal();
};
extern UIObj* g_uiObj;
// FUNCTION: 00711c80
void Wrap_CallIfEnabled(unsigned p) {
    if (g_uiObj != 0) {
        char c = g_uiObj->Class_IsLastEqualsGlobal();
        if (c == 0) {
            g_uiObj->OnSelectionChanged(p);
        }
    }
}

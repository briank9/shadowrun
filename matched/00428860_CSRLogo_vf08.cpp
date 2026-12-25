// STATUS: MATCH
// NAME: CSRLogo::OnTimer
// DOES: [Menus] Stops the timer of the logo screen and marks that the logo has been shown.
extern "C" void __stdcall Registry_MarkEntryLocked(void* entry, int flag);
extern char g_CSRLogo_flag;
struct CSRMainMenu {
    virtual void vf08(int a, int b);
    void* xuiScene;
};
struct CSRLogo : CSRMainMenu {
    virtual void vf08(int a, int b);
};
// FUNCTION: 00428860
void CSRLogo::vf08(int a, int b) {
    Registry_MarkEntryLocked(xuiScene, 1);
    g_CSRLogo_flag = 1;
    CSRMainMenu::vf08(a, b);
}

// STATUS: MATCH
// NAME: CPreLobby::OnRender
// DOES: [Menus] Shows the present match details in two texts, then draws the screen before the lobby.
int __stdcall Xui_ForwardToBf02Checked(int handle, const char* text);
extern const char g_label_011b5fc8[];
extern const char g_label_011b5dc0[];

struct CSRMainMenu {
    virtual void vf07(int a, int b);
};

struct CPreLobby : CSRMainMenu {
    int pad[0x14];          // +0 .. +0x53 (vptr at +0, CSRMainMenu sits at +0)
    int f54;                // +0x54
    int f58;                // +0x58
    virtual void vf07(int a, int b);
};

// FUNCTION: 00445090
void CPreLobby::vf07(int a, int b)
{
    Xui_ForwardToBf02Checked(f54, g_label_011b5fc8);
    Xui_ForwardToBf02Checked(f58, g_label_011b5dc0);
    CSRMainMenu::vf07(a, b);
}

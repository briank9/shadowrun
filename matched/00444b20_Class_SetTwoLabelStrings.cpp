// STATUS: MATCH
// DOES: [Menus] Shows the two texts with the match details on the screen before the lobby.
int __stdcall Xui_ForwardToBf02Checked(int handle, const char* text);
extern const char g_label_011b5fc8[];
extern const char g_label_011b5dc0[];

struct LabelOwner {
    int pad[0x15];          // +0 .. +0x53
    int f54;                // +0x54
    int f58;                // +0x58
    int SetTwoLabelStrings();
};

// FUNCTION: 00444b20
int LabelOwner::SetTwoLabelStrings()
{
    Xui_ForwardToBf02Checked(f54, g_label_011b5fc8);
    Xui_ForwardToBf02Checked(f58, g_label_011b5dc0);
    return 0;
}

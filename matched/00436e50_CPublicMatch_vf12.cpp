// STATUS: MATCH
// NAME: CPublicMatch::Update
// DOES: [Menus] Opens the screen that shows the search for a match while the public match screen is connecting.
// Sets a flag byte at +0x26; if the global flag is set, calls UIShell_EnterScreen(base+0x2c, base+0x30, 1) (cdecl).
extern char g_uiActive;                                // DAT_01101628
void UIShell_EnterScreen(int a, int b, int c);
struct CPublicMatch {
    char pad_0[0x26];
    unsigned char flag26;
    char pad_27[0x2c - 0x27];
    int f2c;
    int f30;
    void vf12();
};
// FUNCTION: 00436e50
void CPublicMatch::vf12() {
    flag26 = 1;
    if (g_uiActive != 0) {
        UIShell_EnterScreen(f2c, f30, 1);
    }
}

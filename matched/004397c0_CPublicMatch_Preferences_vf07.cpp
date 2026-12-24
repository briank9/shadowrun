// STATUS: MATCH
// DOES: [Menus] Keeps the public match preferences up to date while they are drawn.
// NAME: CPublicMatch_Preferences::OnRender
struct CSRMainMenu
{
    void vf07(int a, int b);
};

struct MenuMgrObj
{
    void RefreshAndNotify();
};

extern MenuMgrObj* g_menuMgr;

struct CPublicMatch_Preferences
{
    char pad_0[0x26];
    char flag26;
    char pad_1[0x280 - 0x27];
    char flag280;
    void vf07(int a, int b);
};

// FUNCTION: 004397c0
void CPublicMatch_Preferences::vf07(int a, int b)
{
    if (flag280 != 0 && flag26 != 0)
    {
        g_menuMgr->RefreshAndNotify();
        flag26 = 0;
    }
    ((CSRMainMenu*)this)->vf07(a, b);
}

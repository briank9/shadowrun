// STATUS: MATCH
// DOES: [Menus] Hands the screen kept at offset 0x38 to the menu manager as the box over the current screen and forgets it.
struct Menu {
    void SetCurrentItem(int item);
};
extern Menu* g_menu;

struct Class {
    int pad[0xe];   // +0 .. +0x37
    int field38;    // +0x38
    int ResetField38(int unused);
};

// FUNCTION: 00427780
int Class::ResetField38(int unused)
{
    if (field38 != 0) {
        g_menu->SetCurrentItem(field38);
        field38 = 0;
    }
    return 0;
}

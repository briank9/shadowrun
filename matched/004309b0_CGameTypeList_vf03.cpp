// STATUS: MATCH
// NAME: CGameTypeList::OnSelectionChanged
// DOES: [Menus] Shows the help text of the chosen game type and plays the sound for a new choice.
struct Menu {
    void PrivateMatch_AddGameTypeHelp(int mode);
};

extern Menu* g_menu;                 // 0x011e3168
extern int g_gameTypeTable[];        // 0x010c7520

struct CSRBaseList {
    virtual int vf03(int a, const int* b, int c);
};

struct CGameTypeList : CSRBaseList {
    virtual int vf03(int a, const int* b, int c);
};

// FUNCTION: 004309b0
int CGameTypeList::vf03(int a, const int* b, int c)
{
    g_menu->PrivateMatch_AddGameTypeHelp(g_gameTypeTable[*b]);
    return CSRBaseList::vf03(a, b, c);
}

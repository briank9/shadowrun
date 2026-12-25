// STATUS: MATCH
// DOES: [Menus] Stores the new check mark of a list entry: switches the game type on or off in the public match preferences.
struct ItemMgr { void SetEnabledFlagBit(int a, int b, bool c); };
extern ItemMgr* g_itemMgr;

struct Class {
    char pad_0[8];
    int id;
    int CommitAndSetFlag(int unused, int* p, int* out);
};

// FUNCTION: 0043ca30
int Class::CommitAndSetFlag(int unused, int* p, int* out) {
    g_itemMgr->SetEnabledFlagBit(id, *p, p[1] == 0);
    *out = 1;
    return 0;
}

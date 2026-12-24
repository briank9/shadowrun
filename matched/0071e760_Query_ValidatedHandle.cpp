// STATUS: MATCH twin of 0071e720
// DOES: [Player] Returns the character that a player controls, or nothing when there is none.
// NAME: Player_GetBiped_0071e760
extern int g_019579e8;
int __stdcall List_FindByKeyPair(int key);
struct Tree {
    bool IsAncestorOf(int n);
};
struct Found {
    char pad_0[8];
    Tree* tree;
};
struct Inner {
    int ResolveSelfC();
};
// FUNCTION: 0071e760
int __stdcall Query_ValidatedHandle(int key) {
    int r = List_FindByKeyPair(key);
    if (r != 0) {
        Found* h = (Found*)((Inner*)((char*)r + 0x11c))->ResolveSelfC();
        if (h != 0) {
            if (h->tree->IsAncestorOf(g_019579e8))
                return (int)h;
        }
    }
    return 0;
}

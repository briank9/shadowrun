// STATUS: MATCH
// DOES: [Menus] Stores the new check mark of a list entry: switches the game type on or off in the public match preferences.
struct Item {
    void SetEnabledFlagBit(int a, int b, bool c);
};

extern Item* g_item_singleton;

struct Wrap {
    char pad_0[8];
    int f8;

    int SetEnabledFlagBit(int* p1, int* p2);
};

// FUNCTION: 0043c9c0
int Wrap::SetEnabledFlagBit(int* p1, int* p2) {
    g_item_singleton->SetEnabledFlagBit(f8, *p1, p1[1] == 0);
    *p2 = 1;
    return 0;
}

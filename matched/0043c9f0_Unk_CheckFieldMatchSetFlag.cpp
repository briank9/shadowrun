// STATUS: MATCH
// DOES: [Menus] Answers the menu message that asks for the check mark of a game type in the public match preferences.
// FUNCTION: 0043c9f0 ?Unk_CheckFieldMatchSetFlag@Holder@@QAEHPAH0@Z

struct Bitset {
    char TestFlagAt(int a, int b);
};

extern Bitset* g_11e4828;

struct Holder {
    int pad_0[2];
    int f8;
    int Unk_CheckFieldMatchSetFlag(int* p1, int* p2);
};

int Holder::Unk_CheckFieldMatchSetFlag(int* p1, int* p2)
{
    int v = *p1;
    char c = g_11e4828->TestFlagAt(f8, v);
    p1[1] = (c == 0);
    *p2 = 1;
    return 0;
}

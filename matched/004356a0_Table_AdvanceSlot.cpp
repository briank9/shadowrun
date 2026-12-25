// STATUS: MATCH
// DOES: [Menus] Answers the menu message that asks for the text of a map in the training list.
// FUNCTION: 004356a0 ?Table_AdvanceSlot@@YGHPAUPool@@PAH@Z

struct Pool {
    int f0;
    int f4;
    int f8;
    int* fc;
};

extern int g_10ba6dc;
extern char g_109ac9c[];

int __stdcall Table_AdvanceSlot(Pool* p, int* out)
{
    if (p->f0 < g_10ba6dc) {
        if (p->f4 == 0) {
            p->fc = (int*)(g_109ac9c + p->f0 * 0x418);
        }
        *out = 1;
    }
    return 0;
}

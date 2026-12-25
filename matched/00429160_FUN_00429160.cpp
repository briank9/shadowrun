// STATUS: MATCH (unlisted_6772: flag-gated global init block, then a cdecl call with 0)
// NAME: MainMenu_OnAnswerStart
// DOES: [Menus] Goes on after a question of the main menu: when the answer is yes, sets the start flags for playing alone and starts a match right away.
extern unsigned char g_flagA;
extern unsigned char g_flagB;
extern unsigned char g_flagC;
extern int g_countA;
extern int g_countB;
void Init_0042xxxx(int v);

// FUNCTION: 00429160
void __stdcall FUN_00429160(bool on)
{
    if (on) {
        g_flagA = 1;
        g_flagB = 1;
        g_flagC = 1;
        g_countA = 0;
        g_countB = 0;
        Init_0042xxxx(0);
    }
}

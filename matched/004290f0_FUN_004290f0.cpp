// STATUS: MATCH
// NAME: MainMenu_OnAnswerPrivateMatch
// DOES: [Menus] Goes on after a question of the main menu: when the answer is yes, sets the start flags and opens the screen for the kind of connection.
extern unsigned char g1, g2, g3;
struct I { int v; };
void __cdecl Cd3(int a, I b, I c);
struct S2c { char pad_0[0x2c]; int f2c; void Apply(unsigned char flag); };
// FUNCTION: 004290f0
void S2c::Apply(unsigned char flag) {
    if (flag) {
        I a = { 4 }; I b = { 1 }; g1 = 1; g2 = 1; g3 = 1; Cd3(f2c, a, b);
    }
}

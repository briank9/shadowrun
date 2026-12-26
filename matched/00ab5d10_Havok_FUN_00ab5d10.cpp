// STATUS: MATCH
// DOES: [Physics] Works out the address of the part for the motors in the working memory of a chain.
// NAME: hkPoweredChain_GetMotorResults_00ab5d10
struct Unl4768C { int pad_0; int pad_4; int pad_8; int pad_c; int pad_10; int pad_14; int pad_18; int m1c; int Calc(int a); };

// FUNCTION: 00ab5d10
int Unl4768C::Calc(int a) { int x = m1c; return ((x + 3) & -4) + a + x * 48; }
